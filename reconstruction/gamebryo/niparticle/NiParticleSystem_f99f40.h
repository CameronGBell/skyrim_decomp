// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout offsets read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticleSystem, NiParticleSystem::UpdateWorldData, isWorldspace, NiUpdateData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject, NiAVObject::UpdateWorldData, parent, local, world, translate, rotate, scale: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTransform, NiMatrix3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// kZeroPoint, kIdentityMatrix, kUnitScale: GUESS(low); declared for their value, bound by address from the pack
// unk08, unk38, unkB0: GUESS(low); storage only, no member is inferred from these ranges
#pragma once

#include <cstddef>
#include <cstdint>
#include "../nimain/NiPoint3_2dfa60.h"

class NiUpdateData;

static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

struct NiMatrix3
{
    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// The world rotation and translation this unit writes, at the offsets the listing stores to.
extern const NiPoint3 kZeroPoint;
extern const NiMatrix3 kIdentityMatrix;
// The unit scale the no-parent path multiplies the local scale by; named for its value.
extern const float kUnitScale;

class NiAVObject
{
public:
    virtual ~NiAVObject();
    virtual void UpdateWorldData(NiUpdateData* a_data);  // 30

    std::uint8_t unk08[0x28];  // 08
    NiAVObject*  parent;       // 30
    std::uint8_t unk38[0x10];  // 38
    NiTransform  local;        // 48
    NiTransform  world;        // 7C
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");

class NiParticleSystem : public NiAVObject
{
public:
    virtual ~NiParticleSystem();
    void UpdateWorldData(NiUpdateData* a_data) override;

    std::uint8_t unkB0[0xE2];   // B0
    bool         isWorldspace;  // 192
};
static_assert(offsetof(NiParticleSystem, isWorldspace) == 0x192, "NiParticleSystem::isWorldspace offset");
