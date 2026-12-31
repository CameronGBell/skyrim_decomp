// Source exposure: mixed (pinned image and project JsonCpp adaptation at 9cb88d2c, MIT, public Fallout 4 sibling named only by the origin check).
// Code origin: standard library instantiation with the JsonCpp comparison adapted in the header.
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Json, Value, CZString, other, this_len, other_len, min_len, comp: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT)
// Adapted bodies: Value::CZString::operator< from json_value.cpp:272 through unmapped/support/Value_a7b340.cpp, with braces added.
// JsonTreeA799a0, JsonKeyA799a0: GUESS(low); key layout and comparison agree with adjacent Json tree operations
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414840a0.cpp:98 resembles CZString::operator< (CC0-1.0, not opened, nothing adapted from it).
#pragma once

#include "Value.h"
#include <algorithm>
#include <cstring>

namespace Json
{
    // Order integer keys by index and string keys by their common prefix and length.
    inline bool Value::CZString::operator<(const CZString& other) const
    {
        if (!cstr_) {
            return index_ < other.index_;
        }
        unsigned this_len = storage_.length_;
        unsigned other_len = other.storage_.length_;
        unsigned min_len = std::min(this_len, other_len);
        int comp = memcmp(cstr_, other.cstr_, min_len);
        if (comp < 0) {
            return true;
        }
        if (comp > 0) {
            return false;
        }
        return this_len < other_len;
    }
}
