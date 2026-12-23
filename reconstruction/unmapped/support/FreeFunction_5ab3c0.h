// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5ab3c0, Obj_5ab3c0, gMgr_5ab3c0, gDefault_5ab3c0, Dispatch_5ab3c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_5ab3c0
{
    std::uint8_t unk00[0x18];  // 00
    const char* name18;        // 18
};
static_assert(offsetof(Obj_5ab3c0, name18) == 0x18, "Obj_5ab3c0::name18 offset");

extern void* gMgr_5ab3c0;
extern const char gDefault_5ab3c0[];

void Dispatch_5ab3c0(void* a_mgr, std::uint32_t a_code, const char* a_name, std::uint32_t a_arg, const void* a_payload);

void Function5ab3c0(const Obj_5ab3c0* a_obj, std::uint32_t a_arg, const void* a_payload);  // compared: 0x5ab3c0
