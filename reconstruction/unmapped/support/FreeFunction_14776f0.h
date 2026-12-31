// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OptionalInt_14776f0, CompareStr_128eb20, g_tokenA_14776f0, g_tokenB_14776f0, Function14776f0, value, valid, a_value, a_lhs, a_rhs, a_text: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

struct OptionalInt_14776f0
{
    OptionalInt_14776f0() :
        valid(false)
    {
    }

    explicit OptionalInt_14776f0(std::int32_t a_value) :
        valid(true)
    {
        new (&value) std::int32_t(a_value);
    }

    ~OptionalInt_14776f0() {}

    union
    {
        std::int32_t value;  // 00
    };
    bool valid;  // 04
};

extern const char g_tokenA_14776f0[];
extern const char g_tokenB_14776f0[];
extern std::int32_t CompareStr_128eb20(const char* a_lhs, const char* a_rhs);  // external: 0x128eb20

// Parses one of two known string tokens into an optional integer code.
OptionalInt_14776f0 Function14776f0(const char* a_text);  // compared: 0x14776f0
