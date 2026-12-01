// SPDX-FileCopyrightText: 2026 Alexey Tkachenko
// SPDX-License-Identifier: MIT

#include <json_config/config.h>

#include <catch2/catch_test_macros.hpp>

import std;
import nom.core;

namespace config_path_test
{
    struct capture_config
    {
        nom::config_path destination;
    };

    NOM_JCONFIG(capture_config, destination)
} // namespace config_path_test

TEST_CASE("JSON path fields use the C++ home-prefix expansion")
{
    const std::string spelling = "~//capture/../trades/";
    const nom::config_path expected{spelling};
    const nlohmann::json input = {{"destination", spelling}};
    const auto config = input.get<config_path_test::capture_config>();
    REQUIRE(config.destination.path == expected.path);
    const nlohmann::json written = config;
    REQUIRE(written.at("destination") == expected.path);
}
