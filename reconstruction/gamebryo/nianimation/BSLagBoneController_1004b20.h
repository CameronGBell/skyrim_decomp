// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSLagBoneController, NiTimeController, NiObject, NiRefObject: EXE_RTTI
// BSLagBoneController::BSLagBoneController, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLagBoneController::CreateStreamObject, MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, InitNiMemoryManager, refCount, unk0C, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "NiRefObject_f103c0.h"

class NiObject : public NiRefObject
{
};

class NiTimeController : public NiObject
{
};

class BSLagBoneController : public NiTimeController
{
public:
    BSLagBoneController();

    // Builds an empty controller; a second factory entry with the same body.
    static NiObject* CreateStreamObject();

    // 10
    std::uint8_t unk10[0x60];
};
static_assert(0x70 == sizeof(BSLagBoneController), "the allocation size the factory requests");
