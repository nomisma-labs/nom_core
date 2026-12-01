# SPDX-FileCopyrightText: 2026 Alexey Tkachenko
# SPDX-License-Identifier: MIT

nom_c2test(dependencies IMPORT_STD SOURCES dependencies_test.cxx config_path_test.cxx
    DEPS nom::core
    LABELS integration)
