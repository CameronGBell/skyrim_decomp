// Source exposure: mixed (the pinned image listing and its run-time type information; through WorldOperation_b65f20.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpWorld: EXE_RTTI STANDIN; only what these functions need is declared
// hkpWorldFilter, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Update, FilterOperation, entity, unk10, unk12, UpdateFilter, QueueOperation, unk00, filter, unk18, numLocks: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpWorld (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"
#include "WorldOperation_b65f20.h"

class hkpWorld;
class hkpWorldFilter
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Update(void* a_entity, std::uint16_t a_unk2, hkpWorld* a_world, std::int32_t a_unk4);
};
struct FilterOperation : WorldOperation
{
    FilterOperation() { type = 0x18; }
    void*         entity;  // 08
    std::uint16_t unk10;   // 10
    std::uint8_t  unk12;   // 12
};
class hkpWorld
{
public:
    void UpdateFilter(void* a_entity, std::uint16_t a_unk2, std::int32_t a_unk3);
    void QueueOperation(const WorldOperation& a_operation);  // callee at 0xb5c280
    std::uint8_t    unk00[0x10];  // 00
    hkpWorldFilter* filter;       // 10
    std::uint8_t    unk18[0xE0];  // 18
    std::int32_t    numLocks;     // F8
};
