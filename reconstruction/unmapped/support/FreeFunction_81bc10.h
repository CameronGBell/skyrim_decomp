// Source exposure: mixed (community declarations via skyrim/ai/combat/CombatGroup_81f390.h and bscore/BSScrapArray.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; headers reused from the repository.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function81bc10, Actor_81bc10, ActorHandlePtr_81bc10, Member_81bc10, CombatGroup_81bc10, Rng_81bc10, GetRng_81bc10, ScrapActorArray_81bc10: GUESS(low) STANDIN
// BSScrapArray, BSScrapArrayAllocator, BSTArrayBase, BSTArrayAllocatorFunctor, BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, TESForm: from included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "skyrim/ai/combat/CombatGroup_81f390.h"

struct Actor_81bc10 : TESForm, BSHandleRefObject
{
    bool EngagingInCombat() const;  // callee: 0x6c9870
};

using ActorHandlePtr_81bc10 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_81bc10>>;

struct Member_81bc10
{
    std::uint32_t handle00;  // 00
    std::uint32_t unk04;     // 04
    std::uint32_t unk08;     // 08
};
static_assert(sizeof(Member_81bc10) == 0x0C, "Member_81bc10 size");

struct CombatGroup_81bc10
{
    std::uint64_t            unk00[4];   // 00
    BSTArray<Member_81bc10>  members20;  // 20
};
static_assert(offsetof(CombatGroup_81bc10, members20) == 0x20, "CombatGroup_81bc10::members20");

struct Rng_81bc10
{
    std::uint32_t NextUInt(std::uint32_t a_bound);  // callee: 0xce44e0
};

Rng_81bc10* GetRng_81bc10();  // callee: 0x1ea850

struct ScrapActorArray_81bc10 : BSScrapArray<Actor_81bc10*>
{
    explicit ScrapActorArray_81bc10(std::uint32_t a_room) : BSScrapArray<Actor_81bc10*>(a_room) {}

    static inline void Construct(Actor_81bc10** a_dst, ActorHandlePtr_81bc10 a_src)
    {
        *a_dst = a_src.get();
    }

    inline std::uint32_t AddActor(ActorHandlePtr_81bc10 a_val)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), _capacity, sizeof(Actor_81bc10*));
        if (index != kNoRoom) {
            Construct(data() + index, a_val);
        }
        return index;
    }
};

Actor_81bc10* Function81bc10(const CombatGroup_81bc10* a_self, Actor_81bc10* a_exclude);  // compared: 0x81bc10
