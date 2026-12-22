// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingRequestGeneric, CombatPathingGoalPolicyFindHideCover, CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard, CombatPathingRequest, BSPathingRequest: EXE_RTTI; named by the type descriptors of the creators and of the classes' virtual tables
// unk08, unk118, unk120, unk128, unk12A, unk12B, a_size: GUESS(low)
// Goal, Search, unk129: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"

class CombatPathingGoalPolicyFindHideCover;
class CombatPathingGoalPolicyFindCover;
class CombatPathingSearchPolicyStandard;

class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();  // 00
};

// PathingRequest, between the two in the image's type information, is left out: nothing here needs it.
class CombatPathingRequest : public BSPathingRequest
{
public:
    CombatPathingRequest();  // callee at 0x8e4d90

    std::uint8_t unk08[0x110];  // 08
};
static_assert(sizeof(CombatPathingRequest) == 0x118, "CombatPathingRequest size");

// A combat path request whose goal and search are chosen by two policy classes. The fields are the
// ones the two cover requests clear; whether a policy owns them is not known.
template <class Goal, class Search>
class CombatPathingRequestGeneric : public CombatPathingRequest
{
public:
    // Starts with every field but one byte clear.
    CombatPathingRequestGeneric() :
        unk118(nullptr),
        unk120(nullptr),
        unk128(false),
        unk129(false),
        unk12B(false)
    {
    }

    // The engine heap. The specification is throw() because the target tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void*        unk118;  // 118
    void*        unk120;  // 120
    bool         unk128;  // 128
    bool         unk129;  // 129
    std::uint8_t unk12A;  // 12A
    bool         unk12B;  // 12B
};
static_assert(sizeof(CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>) == 0x130, "the allocation size the creator requests");
