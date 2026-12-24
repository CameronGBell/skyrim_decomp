// Source exposure: mixed (CrashLogger PDB names; run-time type information of the image; community declarations, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, following the merged unit bsscript/FreeFunction_7a6960
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoRegisterPathing_121abd0: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the image's AutoRegisterPathing for MovementMessageFreezeDirection, the address suffix is added here
// Create: GUESS(low); the CrashLogger PDB calls it vfunc_1
// PathingObject121abd0, PathingObjectBase121abd0, Slot00, unk08, unk0C, unk10, unk14: GUESS(low) STANDIN; the created object gets the function table of MovementMessageFreezeDirection, whose merged headers have no constructor
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

struct PathingObjectBase121abd0
{
    PathingObjectBase121abd0() : unk08(0) {}

    std::uint32_t unk08;  // 08 in the whole object
    std::uint32_t unk0C;  // 04, 0C in the whole object
};

class PathingObject121abd0 : public PathingObjectBase121abd0
{
public:
    PathingObject121abd0() : unk10(1) {}
    virtual void Slot00();  // 00

    // The game heap, declared throw() like the operator new of the merged bscore/BSSimpleList_1c7780.h: a request that
    // fails gives a null pointer, and Create then returns null.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(offsetof(PathingObject121abd0, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(PathingObject121abd0, unk10) == 0x10, "unk10 offset");
static_assert(sizeof(PathingObject121abd0) == 0x18, "PathingObject121abd0 size");

// Registers a pathing class with its factory.
class AutoRegisterPathing_121abd0
{
public:
    virtual ~AutoRegisterPathing_121abd0();  // 00
    virtual PathingObject121abd0* Create();  // 01, compared: 0x121abd0
};
