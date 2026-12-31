// Source exposure: mixed (the pinned image listing and its run-time type information; through hkMemoryResourceHandle_b333a0.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkMemoryResourceContainer: EXE_RTTI STANDIN; only what these functions need is declared
// Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, CreateContainer, Unk0B, Unk0C, FindContainer, unk10, parent, unk20, containers: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkMemoryResourceContainer (hkResourceContainer, hkResourceBase)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkMemoryResourceHandle_b333a0.h"

class hkMemoryResourceContainer : public hkReferencedObject
{
public:
    explicit hkMemoryResourceContainer(const char* a_name);  // callee at 0xb331c0

    virtual void                       Unk01();
    virtual void                       Unk02();
    virtual void                       Unk03();
    virtual void                       Unk04();
    virtual void                       Unk05();
    virtual void                       Unk06();
    virtual void                       Unk07();
    virtual void                       Unk08();
    virtual void                       Unk09();
    virtual hkMemoryResourceContainer* CreateContainer(const char* a_name);
    virtual void                       Unk0B();
    virtual void                       Unk0C();
    virtual hkMemoryResourceContainer* FindContainer(const char* a_name, const hkMemoryResourceContainer* a_previous) const;

    std::uint8_t                                   unk10[0x8];   // 10
    hkMemoryResourceContainer*                     parent;       // 18
    std::uint8_t                                   unk20[0x10];  // 20
    hkArray<CountedPtr<hkMemoryResourceContainer>> containers;   // 30
};
