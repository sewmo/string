# string

An unfinished string type for C.

**Created:** April 2026 or earlier  
**Last changed:** April 2026 or earlier

> **Status:** Unfinished. It does not compile yet.

## About

An attempt at a `String` type that tracks its own length and size, with functions to create, append, print and free strings.

## Tools and libraries

- GCC
- C standard library only

## Building

```
gcc main.c -o main   # fails for now
```

## To do

- Finish `main`, where the `fgets` call has no arguments.
- Finish `string_init`, which never returns the string.

## Known bugs

- `main` calls `free_string`, but the function is named `string_free`.
- Lengths use `sizeof` on a pointer, which gives the pointer's size instead of the string's length.
- `string_append` doesn't update the length.
- `string_back` reads one character past the end.

## License

MIT, see [LICENSE](LICENSE).
