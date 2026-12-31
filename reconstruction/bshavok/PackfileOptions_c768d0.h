// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing and the declarations of the merged hkPackfileWriter_c768d0.h with community headers).
// Code origin: original declarations moved from hkPackfileWriter_c768d0.h.
// PackfileOptions_c768d0, userTag, layoutRules, unk08, contentsVersion: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// What the caller chooses for a file.
struct PackfileOptions_c768d0
{
    std::int32_t  userTag;          // 00
    std::uint8_t  layoutRules[4];   // 04
    std::uint64_t unk08;            // 08
    const char*   contentsVersion;  // 10, null for the version of this library
};
static_assert(offsetof(PackfileOptions_c768d0, contentsVersion) == 0x10, "contentsVersion offset");
