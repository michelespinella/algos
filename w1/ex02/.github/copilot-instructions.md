# Copilot / AI Agent Instructions

This small C exercise implements a resizable integer array. Use these notes to be immediately productive when editing, extending, or reviewing the code.

Key files
- `main.c`: program entrypoint and usage example. Shows how `DynArray` is initialized, used and freed.
- `dynamic_array.h`: public API for the dynamic array (`da_init`, `da_free`, `da_push`, `da_pop`).
- `dynamic_array.c`: implementation details (initial capacity, doubling strategy, `realloc` usage, and simple error handling).

Big picture
- This is a single-process, single-library exercise: a tiny library `DynArray` and a sample `main` that demonstrates it.
- Memory ownership: `da_init` allocates internal buffer; the caller must call `da_free` to release it.
- Error handling is intentional and simple: allocation failures call `perror` + `exit`, and `da_pop` exits on underflow. Keep this consistent when modifying code.

Project-specific conventions & patterns
- Initial capacity is set to `4` in `da_init`; resizing doubles capacity (`da_resize` uses `realloc`). Preserve the doubling behavior unless you intentionally change growth factors.
- API names use `da_` prefix. Follow same prefix for any new functions (e.g., `da_peek`, `da_insert`).
- Internal helper `da_resize` is `static` in `dynamic_array.c`; use `static` for file-local helpers.
- Minimal error reporting: prefer `perror`/`fprintf(stderr, ...)` + `exit(EXIT_FAILURE)` rather than returning error codes for this exercise.

Build / run / debug
- No build system provided. Compile with `gcc` (C11 recommended):

```sh
gcc -std=c11 -Wall -Wextra dynamic_array.c main.c -o main
./main
```

- To debug with `gdb`:

```sh
gcc -g -std=c11 -Wall -Wextra dynamic_array.c main.c -o main
gdb ./main
```

Patterns and examples (copy-paste)
- Create, push, pop and free (from `main.c`):

```c
DynArray a;
da_init(&a);
da_push(&a, 10);
int v = da_pop(&a);
da_free(&a);
```

- Inspect internals (tests or debugging): `a.size`, `a.capacity`, `a.data` are public fields in `DynArray`.

What to watch for when changing code
- Memory safety: keep `da_free` calls paired with `da_init` and ensure `realloc` results are checked (current code exits on failure).
- API stability: renaming or changing signatures in `dynamic_array.h` requires updating `main.c` example.
- Error model: this repo intentionally uses process-wide exit on allocation/underflow errors. If you change this to return errors, update all call sites.

When writing tests or examples
- Add a simple `tests/` folder with small programs that exercise boundary cases (push until resize, pop until empty, repeated init/free). Use the same API names above.

If you need more context
- The codebase is intentionally minimal; ask for preferred error-handling style (return codes vs exit) and whether you want a `Makefile` or simple test harness added.

Questions or missing details
- Tell me if you want stricter error handling, a `Makefile`, or unit tests; I can add them.
