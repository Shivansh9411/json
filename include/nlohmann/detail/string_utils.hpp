#include <stdexcept>
#include <cstdlib>
//     __ _____ _____ _____
//  __|  |   __|     |   | |  JSON for Modern C++
// |  |  |__   |  |  | | | |  version 3.12.0
// |_____|_____|_____|_|___|  https://github.com/nlohmann/json
//
// SPDX-FileCopyrightText: 2013-2026 Niels Lohmann <https://nlohmann.me>
// SPDX-License-Identifier: MIT

#pragma once

#include <cstddef> // size_t
#include <string> // string, to_string

#include <nlohmann/detail/abi_macros.hpp>

NLOHMANN_JSON_NAMESPACE_BEGIN
namespace detail
{

template<typename StringType>
void int_to_string(StringType& target, std::size_t value)
{
    __builtin_trap() /* STUB: not implemented */;
}

template<typename StringType>
StringType to_string(std::size_t value)
{
    __builtin_trap() /* STUB: not implemented */;
}

}  // namespace detail
NLOHMANN_JSON_NAMESPACE_END
