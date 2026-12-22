// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1301190, Param1301190, Obj1301190, Helper13006c0, Helper13013c0, Helper1300740, g_tag1301190, value00, flag04, unk00, field1020: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_tag1301190[];  // external: 0x1ae7024

struct Param1301190
{
    std::uint32_t value00;  // 00
    bool flag04;            // 04
};
static_assert(offsetof(Param1301190, flag04) == 0x04, "flag04 offset");

struct Obj1301190
{
    std::uint8_t unk00[0x1020];  // 00
    std::uint8_t field1020;      // 1020
};
static_assert(offsetof(Obj1301190, field1020) == 0x1020, "field1020 offset");

void Helper13006c0(Obj1301190* a_self);                       // external: 0x13006c0
void Helper13013c0(void* a_field, const Param1301190* a_p);   // external: 0x13013c0
void Helper1300740(Obj1301190* a_self, const char* a_tag);    // external: 0x1300740

void Function1301190(Obj1301190* a_self);  // compared: 0x1301190
