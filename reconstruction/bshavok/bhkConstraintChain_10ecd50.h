// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; locations in the FO3 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStream, hkpEntity, hkpConstraintChainInstance, bhkConstraint, bhkConstraintChain: EXE_RTTI STANDIN; only what these functions need is declared
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// NiObject::RegisterStreamables: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpEntity::userData: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, chainedEntities, numChainedEntities, GetOwner, object: GUESS(low); offsets and sizes are from the listing
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007a0000_od.cpp:1429 resembles GetOwner (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Bases left out: hkpEntity (hkpWorldObject); hkpConstraintChainInstance (hkpConstraintInstance); bhkConstraint (bhkSerializable)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../gamebryo/nimain/NiObject.h"

class hkpEntity
{
public:
    std::uint8_t unk00[0x18];  // 00
    NiObject*    userData;     // 18
};

struct hkpConstraintChainInstance
{
    std::uint8_t unk00[0x70];         // 00
    hkpEntity**  chainedEntities;     // 70
    std::int32_t numChainedEntities;  // 78
};

// The object that holds this handle.
inline NiObject* GetOwner(hkpEntity* a_entity)
{
    return a_entity ? a_entity->userData : nullptr;
}

class bhkConstraint
{
public:
    bool RegisterStreamables(NiStream& a_stream);  // callee at 0x1091700

    std::uint8_t                unk00[0x10];  // 00
    hkpConstraintChainInstance* object;       // 10
};

class bhkConstraintChain : public bhkConstraint
{
public:
    bool RegisterStreamables(NiStream& a_stream);
};
