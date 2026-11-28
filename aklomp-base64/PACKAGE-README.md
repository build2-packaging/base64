# aklomp-base64 - Base64 stream encoding/decoding command line utility

This is a `build2` package for the [`base64`](https://github.com/aklomp/base64)
executable. It is a command line utility that encodes or decodes a file or
standard input with the `base64` C library (see the `libaklomp-base64`
package). Upstream installs it as `base64`. This package names it
`aklomp-base64`, the same as Debian, because the GNU Coreutils `base64`
executable already has that name.


## Usage

To start using `aklomp-base64` in your project, add the following build-time
`depends` value to your `manifest`, adjusting the version constraint as
appropriate:

```
depends: * aklomp-base64 ^0.5.3
```

Then import the executable in your `buildfile`:

```
import aklomp_base64 = aklomp-base64%exe{aklomp-base64}
```


## Importable targets

This package provides the following importable targets:

```
exe{aklomp-base64}
```

The command line utility. Run it with `--help` for the list of options.


## Configuration variables

This package provides no configuration variables.
