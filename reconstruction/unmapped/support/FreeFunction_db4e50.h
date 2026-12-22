// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondb4e50, RefBlock_db4e50, Manager_db4e50, Obj_db4e50, g_mgr_db4e50, Destroy_d125c0, Release: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefBlock_db4e50
{
    std::uint8_t unk00[0x08];  // 00
    long refCount08;           // 08
};
static_assert(offsetof(RefBlock_db4e50, refCount08) == 0x08, "refCount08 offset");

class Manager_db4e50
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Release(RefBlock_db4e50* a_block);  // 60
};

struct Obj_db4e50
{
    std::uint8_t unk00[0x70];  // 00
    std::uintptr_t tagged70;   // 70
};
static_assert(offsetof(Obj_db4e50, tagged70) == 0x70, "tagged70 offset");

extern Manager_db4e50* g_mgr_db4e50;

void Destroy_d125c0(Obj_db4e50* a_obj);  // external: 0xd125c0

void Functiondb4e50(Obj_db4e50* a_obj);  // compared: 0xdb4e50
