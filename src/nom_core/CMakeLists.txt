# SPDX-FileCopyrightText: 2026 Alexey Tkachenko
# SPDX-License-Identifier: MIT

nom_lib(core IMPORT_STD STATIC
    MODULES core.cppm config_path.cppm log_config.cppm
    PUBLIC_DEPS nom::config_types nom::util
        nom::assembly nom::spd_logger nom::json_config)
set_target_properties(core PROPERTIES POSITION_INDEPENDENT_CODE ON)

nom_install_package(TARGETS core DEPENDENCIES "base 0.7" assembly spd_logger json_config)
