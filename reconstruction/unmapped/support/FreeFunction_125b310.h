// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function125b310, Obj125b310, Obj125b310::unk00, Obj125b310::str08, Obj125b310::unk10, Obj125b310::sub18, g_empty125b310, ReleaseStr10D6A0, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj125b310
{
    std::uint8_t unk00[0x08];  // 00
    const char* str08;         // 08
    std::uint8_t unk10[0x08];  // 10
    void* sub18;               // 18
};
static_assert(offsetof(Obj125b310, str08) == 0x08, "str08 offset");
static_assert(offsetof(Obj125b310, sub18) == 0x18, "sub18 offset");

extern const char g_empty125b310[];

void ReleaseStr10D6A0(void* a_field);

const char* Function125b310(Obj125b310* a_obj);  // compared: 0x125b310
