// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling sources, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleSystemManager, BSMasterParticleSystem, destroyWhenNotInUse: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMasterParticleSystem::GetTotalParticleCount: GUESS(low); the name the merged BSMasterParticleSystem_ff0b10.h gives it
// BSParticleSystemManager::Functionfefca0, a_data, g_sceneGraphLock332e310, unk128, unk167: GUESS(low)
// NiNode, NiAVObject, NiPointer, NiTArray: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "gamebryo/nimain/NiNode_ee2150.h"

extern BSReadWriteLock g_sceneGraphLock332e310;  // data at 0x332e310

// All particles of one kind of effect, drawn together.
class BSMasterParticleSystem : public NiNode
{
public:
    std::uint32_t GetTotalParticleCount();  // compared callee: 0xff0b10

    std::uint8_t unk128[0x3E];  // 128
    bool         destroyWhenNotInUse;  // 166
    std::uint8_t unk167;        // 167
};
static_assert(offsetof(BSMasterParticleSystem, destroyWhenNotInUse) == 0x166, "BSMasterParticleSystem::destroyWhenNotInUse offset");
static_assert(sizeof(BSMasterParticleSystem) == 0x168, "BSMasterParticleSystem size");

// The scene node that owns the particle systems.
class BSParticleSystemManager : public NiNode
{
public:
    void Functionfefca0(NiUpdateData& a_data);  // compared: 0xfefca0
};
