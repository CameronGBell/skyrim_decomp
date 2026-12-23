// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14333f0, Context14333f0, Obj14333f0, unk00, slot90, owner08, unk10, notified11, unk12, ctx198, Vfunc00, Vfunc08, Vfunc10, Vfunc18, Notify20: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct Context14333f0
{
    std::uint8_t unk00[0x90];  // 00
    void* slot90;              // 90
};
static_assert(offsetof(Context14333f0, slot90) == 0x90, "slot90 offset");

class Obj14333f0
{
public:
    virtual void Vfunc00();
    virtual void Vfunc08();
    virtual void Vfunc10();
    virtual void Vfunc18();
    virtual void Notify20();

    std::atomic<void*> owner08;          // 08
    std::uint8_t unk10;                  // 10
    std::atomic<std::uint8_t> notified11;// 11
    std::uint8_t unk12[0x186];           // 12
    Context14333f0* ctx198;              // 198
};
static_assert(offsetof(Obj14333f0, owner08) == 0x08, "owner08 offset");
static_assert(offsetof(Obj14333f0, notified11) == 0x11, "notified11 offset");
static_assert(offsetof(Obj14333f0, ctx198) == 0x198, "ctx198 offset");

void Function14333f0(Obj14333f0* a_self, void* a_value);  // compared: 0x14333f0
