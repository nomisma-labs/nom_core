# Changelog

Notable changes to this repo. The format follows [Keep a Changelog][format],
and versions follow [Semantic Versioning][semver]; how to release:
[docs/kit/build.md][versioning].

## [Unreleased]

## [0.9.1] - 2026-12-29

- Pin `base` v0.11.2, `json_config` v0.11.1 and `spd_logger` v0.11.5 for macOS builds
  with Clang 22.

## [0.9.0] - 2026-12-22

- Re-export `json_config` v0.11.0 through `nom.core` for deferred mapping with
  `nom::jcfg::raw_config` and generated configuration stage and source names.

## [0.8.0] - 2026-12-20

- Re-export `json_config` v0.10.0 through `nom.core`. Callers can pass parsed
  options to `print_config_check<Config>()` and see the lookup when a full check fails.

## [0.7.5] - 2026-12-13

- Move Markdown link definitions to the end of each document and sync the shared kit from
  `cmake_template` v0.14.3.
- Pin `base` v0.11.1, `assembly` v0.6.3, `json_config` v0.9.4 and `spd_logger` v0.11.4.

## [0.7.4] - 2026-12-09

- Expose the shared macro headers through `nom::base_headers` from `base` v0.11.0. Pin `spd_logger` v0.11.3 and `json_config` v0.9.3.

## [0.7.3] - 2026-12-09

- Pin `base` v0.10.0, `json_config` v0.9.2 and `spd_logger` v0.11.2.

## [0.7.2] - 2026-12-03

- Clarify the scope of the core facade in the repository instructions.

## [0.7.1] - 2026-12-03

- Pin `spd_logger` v0.11.1 for best-effort fatal logging through the selected logger.

## [0.7.0] - 2026-12-03

- Expose `LFATAL` to `nom.core` consumers through `spd_logger` v0.11.0 and its logging header.

## [0.6.0] - 2026-12-02

- Expose `nom::clock` through `nom.core` and pin `base` v0.9.0, `json_config` v0.9.1 and `spd_logger` v0.10.1.

## [0.5.0] - 2026-12-02

- Map the log file destination as `log.file.path` and re-export `nom::cfg_path` with the updated dependencies.

## [0.4.1] - 2026-12-02

- Re-export the JSON path mapping from `json_config` v0.8.0 through `nom.core`.

## [0.4.0] - 2026-12-02

- Re-export `nom.util` through `nom.core` for URLs, home-prefix expansion, and plain or gzip file streams.
- Map `nom::config_path` to a JSON string using the same home-prefix expansion as C++ construction.
- Pin `base` v0.7.1, `json_config` v0.7.3, and `spd_logger` v0.9.3.

## [0.3.2] - 2026-11-24

- Support CMake 4.5 native `import std` and retain CMake 4.4 support through cmake_template v0.14.1.
- Update dependency pins to assembly v0.6.1, base v0.6.1, json_config v0.7.2, spd_logger v0.9.2.

## [0.3.1] - 2026-11-12

### Changed

- Pin `base v0.6.0`, `json_config v0.7.1` and `spd_logger v0.9.1` so every active
  base dependency uses the new repository history. The `nom.core` facade API is unchanged.

## [0.3.0] - 2026-11-12

### Added

- Provide the `nom.core` module and `nom::core` CMake target, re-exporting core types, URL
  utilities, assembly, logging and JSON configuration with transitive build dependencies.
- Export JSON mappings for `log_level`, `logfile_config` and `log_config` through the
  `nom.core:log_config` partition, preserving lowercase output and uppercase level aliases.
- Install the facade as the `nom_core` CMake package and verify consumer imports, nested
  logging configuration, serialization, defaults and invalid enum values.

## [0.2.0] - 2026-11-11

### Changed

- License project-owned code and documentation under MIT, retaining
  Alexey Tkachenko's copyright. Third-party dependencies retain their own licenses.
- Synchronize cmake_template v0.14.0 and record the repository license policy;
  the shared kit retains MIT independently of the project selection.
- Include the project license in installed artifacts alongside the applicable
  toolchain and dependency notices.
- Update internal dependency pins to `base v0.5.0`, `assembly v0.6.0`, `json_config v0.7.0`, `spd_logger v0.9.0`.

### Added

- Initialize `nom_core` from `cmake_template v0.13.0` with the `src/` source layout.
- Pin `base v0.5.0`, `assembly v0.6.0`, `spd_logger v0.9.0` and `json_config v0.7.0`,
  declaring direct dependencies before population to select one shared `base` instance.
- Add a dependency integration test and documentation for the initial repository scope.

[format]: https://keepachangelog.com/en/1.1.0/
[semver]: https://semver.org
[versioning]: docs/kit/build.md#versioning
