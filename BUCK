http_archive(
    name = "source",
    urls = ["https://codeload.github.com/fastfloat/fast_float/tar.gz/refs/tags/v9.0.2"],
    sha256 = "9626c2e310e0ae2f96efb971ccfa612c92fe9a3a4b13620098bf95feaf9b25a6",
    strip_prefix = "fast_float-9.0.2",
    type = "tar.gz",
    sub_targets = {
        "include": ["include"],
        "example_test": ["tests/example_test.cpp"],
        "fast_int": ["tests/fast_int.cpp"],
        "json_fmt": ["tests/json_fmt.cpp"],
        "fortran": ["tests/fortran.cpp"],
        "hex_float_test": ["tests/hex_float_test.cpp"],
        "wide_char_test": ["tests/wide_char_test.cpp"],
        "string_test": ["tests/string_test.cpp"],
    },
    visibility = ["//tests:"],
)

prebuilt_cxx_library(
    name = "fast_float",
    header_only = True,
    header_dirs = [":source[include]"],
    visibility = ["PUBLIC"],
)
