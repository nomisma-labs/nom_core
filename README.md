# nom_core

<!-- repo-description:begin -->
`nom_core` integrates Nomisma's core libraries: `base`, `assembly`, `spd_logger` and
`json_config`. It selects compatible versions and provides a home for code that connects
these components.
<!-- repo-description:end -->

The `nom.core` module re-exports their public C++ modules, including the JSON path mapping,
and supplies the JSON mappings for logging. Link the `nom::core` CMake target and use `import nom.core;`.
Macro users still include the owning library's header directly, such as
`<json_config/config.h>` or `<spd_logger/logging.h>`, before module imports.

See the [usage guide][nom-core] for the exported modules, configuration mapping,
and source or installed-package consumption.

## Dependencies

| Repository | Pin | Purpose |
| --- | --- | --- |
| `base` | `v0.11.2` | Common types and utilities |
| `assembly` | `v0.6.3` | Component composition and event routing |
| `spd_logger` | `v0.11.5` | Operational logging |
| `json_config` | `v0.11.1` | JSON configuration mapping, loading and generation |

Dependencies are Git submodules under `external/`. CMake declares all four pins before
loading them, so `spd_logger` and `json_config` share the selected `base` instance.
Dependency applications and tests remain disabled by default when composed into this repo.

## Build

Install the tools listed in the [build guide][toolchain], then run:

```bash
git submodule update --init --recursive
./bootstrap.sh
```

For a single build and the dependency integration test, use
`cmake --workflow --preset complete`. The `dev` preset skips integration tests.

## Documentation

- [Core integration and component guides][nom-core]
- [Build guide][build] and [development recipes][guide]
- [Changelog][changelog]
- [Agent instructions][agents]

## License

This project is licensed under [MIT][license]. Copyright belongs to Alexey Tkachenko.
The synchronized build kit retains its [MIT notice][mit]; third-party
dependencies retain their own licenses.

[nom-core]: docs/nom_core/README.md
[toolchain]: docs/kit/build.md#toolchain
[build]: docs/kit/build.md
[guide]: docs/kit/howto.md
[changelog]: CHANGELOG.md
[agents]: AGENTS.md
[license]: LICENSE
[mit]: cmake/kit/LICENSE
