// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5e9a70, Obj_5e9a70, gCurrent_5e9a70, GetManager_5e9a70, Dispatch_5e9a70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_5e9a70 {
    std::uint8_t unk00[0x20];
    std::uint8_t data20[0x10];
};
static_assert(offsetof(Obj_5e9a70, data20) == 0x20, "Obj_5e9a70::data20 offset");

extern Obj_5e9a70* gCurrent_5e9a70;

void* GetManager_5e9a70();
void Dispatch_5e9a70(void* a_manager, void* a_data, std::uint32_t a_size);

void Function5e9a70(Obj_5e9a70* a_obj);
