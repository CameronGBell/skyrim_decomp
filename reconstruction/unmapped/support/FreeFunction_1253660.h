// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1253660, Obj_1253660, Mgr_1253660, GetMgr_12a3860, GetCode: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_1253660
{
    std::uint8_t unk00[0x09];  // 00
    std::uint8_t flag09;       // 09
};
static_assert(offsetof(Obj_1253660, flag09) == 0x09, "flag09 offset");

struct Mgr_1253660
{
    std::uint32_t GetCode();  // external: 0x128fd20
};

Mgr_1253660** GetMgr_12a3860();  // external: 0x12a3860

bool Function1253660(const Obj_1253660* a_obj);  // compared: 0x1253660
