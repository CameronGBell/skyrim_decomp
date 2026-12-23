// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function610550, FuncImpl610550, Func610550, Mgr610550, g_vtable19069a0, g_mgr31e0138, Call1253ee0, vftable, arg08, storage, unk10, impl: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const void* const g_vtable19069a0[];  // external: 0x19069a0

struct FuncImpl610550
{
    const void* const* vftable;  // 00
    void* arg08;                 // 08
};
static_assert(sizeof(FuncImpl610550) == 0x10, "FuncImpl610550 size");

struct Func610550
{
    FuncImpl610550 storage;    // 00
    std::uint8_t unk10[0x28];  // 10
    FuncImpl610550* impl;      // 38
};
static_assert(offsetof(Func610550, impl) == 0x38, "Func610550::impl offset");

struct Mgr610550
{
    void Call1253ee0(Func610550* a_func);  // external: 0x1253ee0
};

extern Mgr610550* g_mgr31e0138;  // external: 0x31e0138

void Function610550(void* a_arg);  // compared: 0x610550
