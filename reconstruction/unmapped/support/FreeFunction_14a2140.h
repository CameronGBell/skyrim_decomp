// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14a2140, Obj14a2140, Helper545380, CopyStringEb11e0, kind00, text04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj14a2140
{
    std::int32_t kind00;  // 00
    char text04[1];       // 04
};
static_assert(offsetof(Obj14a2140, text04) == 0x04, "text04 offset");

const char* Helper545380(const Obj14a2140* a_self);         // external: 0x545380
void CopyStringEb11e0(void* a_out, const char* a_text);     // external: 0xeb11e0

void Function14a2140(const Obj14a2140* a_self, void* a_out);  // compared: 0x14a2140
