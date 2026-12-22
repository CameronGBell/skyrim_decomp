// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function322780, Result322780, Sub322780, g_fallback322780, sub34, value, unk00, Callee3226f0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub322780
{
    std::uint32_t value;
};

struct Result322780
{
    std::uint8_t unk00[0x34];
    Sub322780 sub34;
};
static_assert(offsetof(Result322780, sub34) == 0x34, "sub offset");

extern Sub322780 g_fallback322780;
Result322780* Callee3226f0(void* a_arg);

// Calls the helper and returns its embedded subobject when non-null, or a global fallback.
Sub322780* Function322780(void* a_arg);
