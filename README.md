# base64 - Base64 stream encoding/decoding C library

This is a `build2` package repository for [`base64`](https://github.com/aklomp/base64),
a base64 stream encoding/decoding C library with SIMD acceleration and its
command line utility.

This file contains setup instructions and other details that are more
appropriate for development rather than consumption. If you want to use
`base64` in your `build2`-based project, then instead see the accompanying
`PACKAGE-README.md` files:

* [`libaklomp-base64/PACKAGE-README.md`](libaklomp-base64/PACKAGE-README.md)
* [`aklomp-base64/PACKAGE-README.md`](aklomp-base64/PACKAGE-README.md)

The development setup for `base64` uses the standard `bdep`-based workflow.
For example:

```
git clone --recurse-submodules https://github.com/build2-packaging/base64.git
cd base64

bdep init -C @gcc cc config.c=gcc
bdep update
bdep test
```
