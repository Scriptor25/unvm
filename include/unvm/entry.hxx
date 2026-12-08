#pragma once

#include <toolkit/result.hxx>
#include <toolkit/string.hxx>

#include <cstdint>
#include <optional>
#include <set>
#include <string>
#include <vector>

namespace unvm
{
    struct VersionEntry
    {
        std::string Version;
        std::string Date;
        std::set<std::string> Files;
        std::optional<std::string> NPM;
        std::optional<std::string> V8;
        std::optional<std::string> UV;
        std::optional<std::string> ZLib;
        std::optional<std::string> OpenSSL;
        uint16_t Modules;
        std::optional<std::string> LTS;
        bool Security{};
    };

    using VersionTable = std::vector<VersionEntry>;
}
