// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14ab2b0, FixedString14ab2b0, Helper14aafe0, data00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class FixedString14ab2b0
{
public:
    FixedString14ab2b0();   // external: 0xeb1040
    ~FixedString14ab2b0();  // external: 0xeb1100

    const char* data00;  // 00
};
static_assert(sizeof(FixedString14ab2b0) == 0x08, "FixedString14ab2b0 size");

void Helper14aafe0(void* a_self, const FixedString14ab2b0& a_str);  // external: 0x14aafe0

void Function14ab2b0(void* a_self, void* a_unused);  // compared: 0x14ab2b0
