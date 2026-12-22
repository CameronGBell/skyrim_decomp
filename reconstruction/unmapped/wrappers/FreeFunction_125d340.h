// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function125d340, Host125d340, g_empty125d340, str88, flag258, unk00, unk90, Callee0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host125d340
{
    std::uint8_t unk00[0x88];
    const char* str88;
    std::uint8_t unk90[0x1c8];
    std::uint8_t flag258;
};
static_assert(offsetof(Host125d340, str88) == 0x88, "str offset");
static_assert(offsetof(Host125d340, flag258) == 0x258, "flag offset");

extern const char g_empty125d340[];
bool Callee0(const char* a_str);

// Returns true when flag258 equals 1, otherwise passes str88 (or a global fallback when null) to the callee.
bool Function125d340(const Host125d340* a_host);
