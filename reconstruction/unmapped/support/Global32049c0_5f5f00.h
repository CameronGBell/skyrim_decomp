// Source exposure: mixed (the pinned image listing; the included merged headers).
// Code origin: written with the unit Map5f7950_5f7370; the entry list is declared in Map5f7950_5f7370.h.
// SPDX-License-Identifier: CC0-1.0
// Global32049c0_5f5f00: STANDIN GUESS(low); partial view of the manager
// Global32049c0_5f5f00::unk00, Global32049c0_5f5f00::unk08, Function5f5f00, Function5f5f70: GUESS(low)
// Adapted bodies: none
#pragma once

#include "Map5f7950_5f7370.h"

// The merged Global32049c0 in Global32049c0.h is this manager; its member at 0x08 is declared there without the entry list.
class Global32049c0_5f5f00
{
public:
    void Function5f5f00(std::uint64_t a_handle, std::uint32_t a_value);  // compared: 0x5f5f00
    void Function5f5f70(std::uint64_t a_handle, std::uint32_t a_value);  // at 0x5f5f70, declared only

    std::uint64_t unk00;     // 00
    Map5f7950_5f7370 unk08;  // 08
};
static_assert(offsetof(Global32049c0_5f5f00, unk08) == 0x8, "unk08 offset");
