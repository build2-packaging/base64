# libaklomp-base64 - Fast Base64 stream encoder/decoder

This is a `build2` package for the [`<UPSTREAM-NAME>`](https://<UPSTREAM-URL>)
C library. It provides <SUMMARY-OF-FUNCTIONALITY>.


## Usage

To start using `libaklomp-base64` in your project, add the following `depends`
value to your `manifest`, adjusting the version constraint as appropriate:

```
depends: libaklomp-base64 ^<VERSION>
```

Then import the library in your `buildfile`:

```
import libs = libaklomp-base64%lib{<TARGET>}
```


## Importable targets

This package provides the following importable targets:

```
lib{<TARGET>}
```

<DESCRIPTION-OF-IMPORTABLE-TARGETS>


## Configuration variables

This package provides the following configuration variables:

```
[bool] config.libaklomp_base64.<VARIABLE> ?= false
```

<DESCRIPTION-OF-CONFIG-VARIABLES>
