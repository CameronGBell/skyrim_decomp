// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiBSPNode, NiNode, NiAVObject, NiObject, NiRefObject: EXE_RTTI
// NiBSPNode::NiBSPNode, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBSPNode::CreateForStream, MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, InitNiMemoryManager, refCount, unk0C, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../nianimation/NiRefObject_f103c0.h"

class NiObject : public NiRefObject
{
};

class NiAVObject : public NiObject
{
};

class NiNode : public NiAVObject
{
};

class NiBSPNode : public NiNode
{
public:
    NiBSPNode();

    // Second factory with the same body as CreateObject; builds an empty node for the stream loader.
    static NiObject* CreateForStream();

    // 10
    std::uint8_t unk10[0x138];
};
static_assert(0x148 == sizeof(NiBSPNode), "size the factory asks the heap for");
