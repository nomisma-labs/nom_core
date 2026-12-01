// SPDX-FileCopyrightText: 2026 Alexey Tkachenko
// SPDX-License-Identifier: MIT

module;

#include <json_config/nlohmann_json.h>

export module nom.core:config_path;

import std;
import nom.config_types;

export namespace nom
{
    inline void from_json(const nlohmann::json& document, config_path& value)
    {
        value = config_path(document.get<std::string>());
    }

    inline void to_json(nlohmann::json& document, const config_path& value)
    {
        document = value.path;
    }
} // namespace nom
