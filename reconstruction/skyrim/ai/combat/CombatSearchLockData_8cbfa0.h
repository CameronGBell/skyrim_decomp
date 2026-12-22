// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatSearchLockData, PathingLockData, BSPathingLockData: EXE_RTTI; named by the type descriptors of the creators and of the classes' virtual tables
// unk08, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"

class BSPathingLockData
{
public:
    virtual ~BSPathingLockData();  // 00
};

class PathingLockData : public BSPathingLockData
{
public:
    PathingLockData();  // callee at 0x4e2430

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(PathingLockData) == 0x48, "PathingLockData size");

class CombatSearchLockData : public PathingLockData
{
public:
    // Adds nothing to the base.
    CombatSearchLockData() {}

    // The engine heap. The specification is throw() because the target tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(CombatSearchLockData) == 0x48, "the allocation size the creator requests");
