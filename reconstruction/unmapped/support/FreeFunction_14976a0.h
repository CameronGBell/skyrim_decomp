// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14976a0, Obj14976a0, Helper17eed0, CopyStringEb11e0, kind00, unk02, text08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj14976a0
{
    std::uint16_t kind00;      // 00
    std::uint8_t unk02[0x06];  // 02
    char text08[1];            // 08
};
static_assert(offsetof(Obj14976a0, text08) == 0x08, "text08 offset");

const char* Helper17eed0(const Obj14976a0* a_self);      // external: 0x17eed0
void CopyStringEb11e0(void* a_out, const char* a_text);  // external: 0xeb11e0

void Function14976a0(const Obj14976a0* a_self, void* a_out);  // compared: 0x14976a0
