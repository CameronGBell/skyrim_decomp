// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpWorld, hkpWorldExtension: EXE_RTTI STANDIN; only what these functions need is declared
// Unk01, Unk02, PerformAttach, world, AddExtension, unk00, extensions: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpWorld (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpWorld;
class hkpWorldExtension : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void PerformAttach(hkpWorld* a_world);
    hkpWorld* world;  // 10
};
class hkpWorld
{
public:
    void AddExtension(hkpWorldExtension* a_extension);
    std::uint8_t                unk00[0x278];  // 000
    hkArray<hkpWorldExtension*> extensions;    // 278
};
