// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12b7e40, Obj_12b7e40, GetNow_12b7e40, Trigger_12b7e40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_12b7e40
{
    std::uint8_t unk00[0x08];   // 00
    std::int64_t handle08;      // 08
    std::uint8_t unk10[0x18];   // 10
    std::uint32_t count28;      // 28
    std::uint8_t unk2C[0x5C];   // 2C
    std::int64_t deadline88;    // 88
};
static_assert(offsetof(Obj_12b7e40, handle08) == 0x08, "Obj_12b7e40::handle08 offset");
static_assert(offsetof(Obj_12b7e40, count28) == 0x28, "Obj_12b7e40::count28 offset");
static_assert(offsetof(Obj_12b7e40, deadline88) == 0x88, "Obj_12b7e40::deadline88 offset");

std::int64_t GetNow_12b7e40();
void Trigger_12b7e40(Obj_12b7e40* a_obj);

void Function12b7e40(Obj_12b7e40* a_obj);  // compared: 0x12b7e40
