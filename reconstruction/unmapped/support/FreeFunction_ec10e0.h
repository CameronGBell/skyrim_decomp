// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; string Set/CopyFrom shape follows the merged bscore/BSStaticStringT_2fc9e0.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Functionec10e0, StaticString_ec10e0: GUESS(low)
#pragma once

#include "FreeFunction_10c240.h"

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>

struct StaticString_ec10e0
{
    StaticString_ec10e0() :
        data108(nullptr),
        length110(0u),
        capacity112(0u)
    {}

    bool Set(const char* a_text, std::uint32_t a_maxLength)
    {
        const std::uint32_t sourceLen = a_text ? static_cast<std::uint32_t>(std::strlen(a_text)) : 0u;
        std::uint32_t       needed = (a_maxLength ? a_maxLength : sourceLen) + 1u;
        if (needed > capacity112) {
            data108 = buffer000;
            capacity112 = 260u;
            needed = std::min(needed, static_cast<std::uint32_t>(capacity112));
        }

        const std::uint32_t copied = (needed <= sourceLen) ? (needed - 1u) : sourceLen;
        if (data108) {
            if (a_text) {
                length110 = CopyFrom(a_text, copied);
            } else if (needed) {
                data108[0] = 0;
                length110 = 0u;
            } else {
                data108 = nullptr;
                length110 = 0u;
                capacity112 = 0u;
            }
        }
        return copied != 0u;
    }

    const char* CStr() const
    {
        // literal: OBSERVED; empty string
        return data108 ? data108 : "";
    }

    std::uint32_t Length() const
    {
        if (length110 == 0xFFFFu) {
            return static_cast<std::uint32_t>(std::strlen(data108));
        }
        return length110;
    }

    char At(std::uint32_t a_index) const
    {
        return data108[data108 ? a_index : 0u];
    }

    std::uint16_t CopyFrom(const char* a_text, std::uint32_t a_length)
    {
        if (capacity112 >= 1u) {
            if (data108 > a_text && data108 <= a_text + a_length) {
                memmove_s(data108, capacity112, a_text, a_length);
            } else if (data108 != a_text) {
                Function10c240(data108, capacity112, a_text, a_length);
            }
            data108[a_length] = 0;
            return static_cast<std::uint16_t>(a_length <= 0xFFFFu ? a_length : 0xFFFFu);
        }
        return 0u;
    }

    char          buffer000[260];  // 000
    char*         data108;         // 108
    std::uint16_t length110;       // 110
    std::uint16_t capacity112;     // 112
};
static_assert(offsetof(StaticString_ec10e0, data108) == 0x108, "StaticString_ec10e0::data108 offset");
static_assert(offsetof(StaticString_ec10e0, length110) == 0x110, "StaticString_ec10e0::length110 offset");
static_assert(offsetof(StaticString_ec10e0, capacity112) == 0x112, "StaticString_ec10e0::capacity112 offset");
static_assert(sizeof(StaticString_ec10e0) == 0x118, "StaticString_ec10e0 size");

bool Functionec10e0(const char* a_path, StaticString_ec10e0& a_outStem, StaticString_ec10e0& a_outExt);  // compared: 0xec10e0
