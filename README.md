# buckmod/fast_float

Use `fast_float//:fast_float` for the header-only parser. The upstream
programs exercise integer and floating-point parsing, JSON, Fortran and
wide character input.

## Use the port

In a Linux Buckmod workspace, add the package from the Registry and use `fast_float//:fast_float`
in the consumer's `deps`. Include `<fast_float/fast_float.h>` from application code.

```sh
./buckmod add buckmod/fast_float@9.0.2.1 --yes
```

The port pins the [upstream archive](https://codeload.github.com/fastfloat/fast_float/tar.gz/refs/tags/v9.0.2) by SHA-256.
The final version component in `9.0.2.1` identifies the port revision.

## Verify

Install DotSlash and the compiler under `/usr/bin`. The consumer script
creates a separate workspace and checks both static and shared link styles.

```sh
./buck2 mod check
for compiler in clang gcc; do
    ./buck2 test //tests: -c cxx.compiler=$compiler
    tests/consumer.sh "$compiler"
done
```
