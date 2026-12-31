// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpShapeCollectionAgent: EXE_RTTI STANDIN; only what these functions need is declared
// hkpChildAgent, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Update, key, agent, UpdateAll, unk00, children, numChildren: GUESS(low); offsets and sizes are from the listing
// ChildEntry: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpShapeCollectionAgent (hkpCollisionAgent)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkpChildAgent : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Update(float a_unk1, float a_unk2, void* a_unk3);
};
struct ChildEntry
{
    std::uint64_t  key;    // 00
    hkpChildAgent* agent;  // 08
};
class hkpShapeCollectionAgent
{
public:
    void UpdateAll(float a_unk1, float a_unk2, void* a_unk3);
    std::uint8_t unk00[0x18];  // 00
    ChildEntry*  children;     // 18
    std::int32_t numChildren;  // 20
};
