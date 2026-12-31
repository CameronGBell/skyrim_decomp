// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing; through bscore/MemoryManager.h, symbol-file names; through bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; 0x1087100 adds no code: the merged unit already compiles it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1085d70 hkPackedNiTriStripsData::~hkPackedNiTriStripsData
// CI hash: 0x1085d70 ??1hkPackedNiTriStripsData@@UEAA@XZ
// 0x1087100 hkPackedNiTriStripsData::`scalar deleting destructor'
// CI hash: 0x1087100 ??_GhkPackedNiTriStripsData@@UEAAPEAXI@Z
// Adapted bodies: 0x1087100 is the deleting destructor that goes with the destructor of 0x1085d70, the body in the merged bshavok/hkPackedNiTriStripsData_1085d70.cpp, unchanged.
// kHavokMemoryContext, context: GUESS(low); the value is the one the function sets
#include "hkPackedNiTriStripsData_1085d70.h"

#include "bscore/AutoMemContext.h"

namespace
{
constexpr std::uint32_t kHavokMemoryContext = 0x35;
}

// Gives back the four buffers of the mesh in the allocation context of the collision code.
hkPackedNiTriStripsData::~hkPackedNiTriStripsData()
{
    AutoMemContext context(kHavokMemoryContext);
    delete[] unk20;
    delete[] unk28;
    delete[] unk38;
    delete[] unk30;
}
