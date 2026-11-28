# libaklomp-base64 - Base64 stream encoding/decoding C library

This is a `build2` package for the [`base64`](https://github.com/aklomp/base64)
C library. It implements a base64 stream encoding/decoding library in C99
with SIMD (AVX2, AVX512, NEON, AArch64/NEON, SSSE3, SSE4.1, SSE4.2, AVX)
acceleration. It also contains wrapper functions to encode/decode simple
length-delimited strings. On x86 the library does runtime feature
detection and picks the fastest codec the running CPU supports. On ARM
the codec is fixed at compile time.


## Usage

To start using `libaklomp-base64` in your project, add the following `depends`
value to your `manifest`, adjusting the version constraint as appropriate:

```
depends: libaklomp-base64 ^0.5.3
```

Then import the library in your `buildfile`:

```
import libs = libaklomp-base64%lib{base64}
```


## Importable targets

This package provides the following importable targets:

```
lib{base64}
```

The `base64_encode()`, `base64_decode()`, and the `base64_stream_*()`
streaming API are declared in `<libbase64.h>`. See that header for the
complete API description.


## Configuration variables

This package provides the following configuration variables:

```
[bool] config.libaklomp_base64.ssse3  ?= true
[bool] config.libaklomp_base64.sse41  ?= true
[bool] config.libaklomp_base64.sse42  ?= true
[bool] config.libaklomp_base64.avx    ?= true
[bool] config.libaklomp_base64.avx2   ?= true
[bool] config.libaklomp_base64.avx512 ?= true
[bool] config.libaklomp_base64.neon32 ?= false
[bool] config.libaklomp_base64.neon64 ?= true
```

Each variable controls whether the library contains the corresponding
codec, the same as upstream's `BASE64_WITH_SSSE3`, `BASE64_WITH_SSE41`,
`BASE64_WITH_SSE42`, `BASE64_WITH_AVX`, `BASE64_WITH_AVX2`,
`BASE64_WITH_AVX512`, `BASE64_WITH_NEON32`, and `BASE64_WITH_NEON64` CMake
options, with the same defaults. A disabled codec is never selected. The
x86 variables have no effect on other CPUs and the NEON variables only
affect 32-bit ARM and AArch64, respectively.
