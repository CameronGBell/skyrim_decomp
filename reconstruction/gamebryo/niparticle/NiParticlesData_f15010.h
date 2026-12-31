// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticlesData, NiGeometryData, NiObject, NiRefObject: EXE_RTTI
// NiParticlesData::NiParticlesData: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiParticlesData::CreateObject, MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, InitNiMemoryManager, refCount, unk0C, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../nianimation/NiRefObject_f103c0.h"

class NiObject : public NiRefObject
{
};

class NiGeometryData : public NiObject
{
};

class NiParticlesData : public NiGeometryData
{
public:
    NiParticlesData();

    // The stream's factory for this class: a fresh object made under the particle memory context.
    static NiObject* CreateObject();

    std::uint8_t unk10[0x80];
};
static_assert(0x90 == sizeof(NiParticlesData), "particle data size the factory requests");
