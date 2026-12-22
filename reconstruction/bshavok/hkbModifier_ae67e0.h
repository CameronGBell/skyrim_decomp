// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbModifier, hkbReferencePoseGenerator: EXE_RTTI
// GetVtable, unk48, buffer, flag, a_flag: GUESS(low); only the class sizes matter to these functions
#pragma once

#include "hkbNode.h"

class hkbModifier : public hkbNode
{
public:
    hkbModifier(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}

    static const void* GetVtable();

    std::uint64_t unk48;  // 48
};
static_assert(sizeof(hkbModifier) == 0x50, "hkbModifier size");

// The generator base between this class and hkbNode is not modelled.
class hkbReferencePoseGenerator : public hkbNode
{
public:
    hkbReferencePoseGenerator(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}

    static const void* GetVtable();

    std::uint64_t unk48;  // 48
};
static_assert(sizeof(hkbReferencePoseGenerator) == 0x50, "hkbReferencePoseGenerator size");
