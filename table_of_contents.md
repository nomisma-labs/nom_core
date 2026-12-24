# Core integration documentation

<!-- SPDX-FileCopyrightText: 2026 Alexey Tkachenko -->
<!-- SPDX-License-Identifier: MIT -->

The [nom.core module](src/nom_core/core.cppm) gives applications one import for common
types, assembly, logging and JSON configuration. It also supplies the
[JSON mappings for logging](src/nom_core/log_config.cppm), so applications can share logger
settings without making the logger depend on a JSON library.

## Proposed reading order

| Topic | Question to answer | Starting points |
| --- | --- | --- |
| [Choosing components](#choosing-components) | Which libraries does the facade bring into my build? | [Overview and dependencies](README.md) |
| [Using the facade](#using-the-facade) | How do logging settings reach a C++ application through JSON? | [Core integration](docs/nom_core/README.md) |

For release notes and contributor instructions, see
[Repository reference](#repository-reference). The [shared kit](#shared-kit) covers
building, testing and maintaining a Nomisma project.

## Proposed changes to the structure

- Keep the [dependency overview](README.md#dependencies) focused on what each library
  supplies. Link to the [selected revisions](external) and
  [dependency selection rules](docs/nom_core/README.md#dependency-selection) so readers can
  check the exact versions even when the table falls behind.

## Current table of contents

Each document appears under one topic. Its section links follow the original order and
nesting.

### Choosing components

#### [nom_core](README.md)

Identifies the component repositories and their roles. Start here for the build commands and
the relationship between the module, its CMake target and the component headers.

- [Dependencies](README.md#dependencies)
- [Build](README.md#build)
- [Documentation](README.md#documentation)
- [License](README.md#license)

### Using the facade

#### [Core integration](docs/nom_core/README.md)

Shows which declarations arrive through the module and which macros need headers. Follow the
logging example to see how paths, defaults and validation work together, then check how
CMake selects shared dependencies.

- [Using the facade](docs/nom_core/README.md#using-the-facade)
- [Configuration paths](docs/nom_core/README.md#configuration-paths)
- [Logging configuration](docs/nom_core/README.md#logging-configuration)
- [Dependency selection](docs/nom_core/README.md#dependency-selection)
- [Layout and verification](docs/nom_core/README.md#layout-and-verification)

### Repository reference

#### [Changelog](CHANGELOG.md)

Tracks the component releases selected together and the features each update makes available
to consumers.

- [Unreleased](CHANGELOG.md#unreleased)
- [0.9.0 - 2026-12-22](CHANGELOG.md#090---2026-12-22)
- [0.8.0 - 2026-12-20](CHANGELOG.md#080---2026-12-20)
- [0.7.5 - 2026-12-13](CHANGELOG.md#075---2026-12-13)
- [0.7.4 - 2026-12-09](CHANGELOG.md#074---2026-12-09)
- [0.7.3 - 2026-12-09](CHANGELOG.md#073---2026-12-09)
- [0.7.2 - 2026-12-03](CHANGELOG.md#072---2026-12-03)
- [0.7.1 - 2026-12-03](CHANGELOG.md#071---2026-12-03)
- [0.7.0 - 2026-12-03](CHANGELOG.md#070---2026-12-03)
- [0.6.0 - 2026-12-02](CHANGELOG.md#060---2026-12-02)
- [0.5.0 - 2026-12-02](CHANGELOG.md#050---2026-12-02)
- [0.4.1 - 2026-12-02](CHANGELOG.md#041---2026-12-02)
- [0.4.0 - 2026-12-02](CHANGELOG.md#040---2026-12-02)
- [0.3.2 - 2026-11-24](CHANGELOG.md#032---2026-11-24)
- [0.3.1 - 2026-11-12](CHANGELOG.md#031---2026-11-12)
  - [Changed](CHANGELOG.md#changed)
- [0.3.0 - 2026-11-12](CHANGELOG.md#030---2026-11-12)
  - [Added](CHANGELOG.md#added)
- [0.2.0 - 2026-11-11](CHANGELOG.md#020---2026-11-11)
  - [Changed](CHANGELOG.md#changed-1)
  - [Added](CHANGELOG.md#added-1)

#### [AGENTS.md](AGENTS.md)

Sets the dependency declaration order and the rules for re-exporting modules, including
where to put code that connects two libraries.

#### [CLAUDE.md](CLAUDE.md)

Directs Claude to the same repository instructions so contributors maintain one set of
rules.

### Shared kit

#### [Shared docs](docs/kit/README.md)

Indexes the guides shared across Nomisma projects. Start here for questions about the build
system or repository layout.

#### [Build](docs/kit/build.md)

Explains the toolchain, presets, tests and installation steps. Use it to reproduce a build
or investigate a failed check.

- [Commands](docs/kit/build.md#commands)
- [Toolchain](docs/kit/build.md#toolchain)
- [Python environment](docs/kit/build.md#python-environment)
  - [Native Python wheels](docs/kit/build.md#native-python-wheels)
- [Presets](docs/kit/build.md#presets)
- [Selecting apps by preset](docs/kit/build.md#selecting-apps-by-preset)
- [compile_commands.json](docs/kit/build.md#compile_commandsjson)
- [The CMake kit](docs/kit/build.md#the-cmake-kit)
- [Dependencies](docs/kit/build.md#dependencies)
- [App configuration collection](docs/kit/build.md#app-configuration-collection)
- [Modules](docs/kit/build.md#modules)
- [Tests](docs/kit/build.md#tests)
- [Install and use](docs/kit/build.md#install-and-use)
- [Versioning](docs/kit/build.md#versioning)
- [Checks and CI](docs/kit/build.md#checks-and-ci)
- [Git hooks](docs/kit/build.md#git-hooks)

#### [Conventions](docs/kit/conventions.md)

Sets the names and locations of C++ declarations, source files, modules and CMake targets.

- [C++ identifiers](docs/kit/conventions.md#c-identifiers)
- [Files, directories, includes, modules, tests](docs/kit/conventions.md#files-directories-includes-modules-tests)
- [CMake names](docs/kit/conventions.md#cmake-names)
- [Enforcement](docs/kit/conventions.md#enforcement)

#### [How to add code](docs/kit/howto.md)

Gives step-by-step instructions for adding code, dependencies and tests, then preparing a
release.

- [A library](docs/kit/howto.md#a-library)
- [A module](docs/kit/howto.md#a-module)
- [An app](docs/kit/howto.md#an-app)
- [A unit test suite](docs/kit/howto.md#a-unit-test-suite)
- [Library usage integration tests](docs/kit/howto.md#library-usage-integration-tests)
- [A Python package](docs/kit/howto.md#a-python-package)
- [A dependency](docs/kit/howto.md#a-dependency)
- [An experiment](docs/kit/howto.md#an-experiment)
- [A release](docs/kit/howto.md#a-release)

#### [CMake kit](cmake/kit/README.md)

Documents the CMake helpers and their arguments. Consult it when declaring targets or
exporting a package.

#### [tools/kit](tools/kit/README.md)

Lists the checks, Git hooks and maintenance scripts and explains when to run each one.

#### [Agent rules](docs/kit/agents.md)

Defines the common build, editing and verification rules that each repository imports into
its agent instructions.

- [Build and test](docs/kit/agents.md#build-and-test)
- [Layout](docs/kit/agents.md#layout)
- [Adding code](docs/kit/agents.md#adding-code)
- [Rules](docs/kit/agents.md#rules)

#### [New repos from the template](docs/kit/new_repo.md)

Walks maintainers through creating a project, choosing its license and synchronizing shared
files with the template.

- [How the feature works](docs/kit/new_repo.md#how-the-feature-works)
- [One-time setup](docs/kit/new_repo.md#one-time-setup)
- [Creating a repo](docs/kit/new_repo.md#creating-a-repo)
- [Licensing](docs/kit/new_repo.md#licensing)
  - [Test creation locally](docs/kit/new_repo.md#test-creation-locally)
- [Per-repo settings](docs/kit/new_repo.md#per-repo-settings)
- [Keeping repos in sync](docs/kit/new_repo.md#keeping-repos-in-sync)

#### [License choices](tools/kit/licenses/README.md)

Explains which notices apply to the shared kit and project code. Check the
[project policy](project_license.json) and [repository license](LICENSE) for this checkout.
