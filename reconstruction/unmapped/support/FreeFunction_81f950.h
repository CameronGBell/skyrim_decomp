// Source exposure: mixed (community declarations, sibling names and bodies through skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; includes skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Function81f950, Info_81f950, Controller_81f950, ActorBase_81f950, Actor_81f950, MemberEntry_81f950, Group_81f950: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct Info_81f950
{
    std::uint8_t unk00[0x78];  // 00
    float        val78;        // 78
};
static_assert(offsetof(Info_81f950, val78) == 0x78, "Info_81f950::val78 offset");

struct Controller_81f950
{
    bool IsExcluded_561300() const;  // callee at 0x561300

    std::uint64_t unk00;   // 00
    Info_81f950*  info08;  // 08
};
static_assert(offsetof(Controller_81f950, info08) == 0x08, "Controller_81f950::info08 offset");

class ActorBase_81f950
{
public:
    virtual ~ActorBase_81f950();  // 00

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(ActorBase_81f950) == 0x20, "ActorBase_81f950 size");

struct Actor_81f950 : public ActorBase_81f950, public BSHandleRefObject
{
    std::uint8_t       unk030[0x130];  // 030
    Controller_81f950* ctrl160;        // 160
};
static_assert(offsetof(Actor_81f950, refCount) == 0x28, "Actor_81f950::refCount offset");
static_assert(offsetof(Actor_81f950, ctrl160) == 0x160, "Actor_81f950::ctrl160 offset");

struct MemberEntry_81f950
{
    BSPointerHandle<Actor_81f950> handle00;     // 00
    float                         value04;      // 04
    float                         threshold08;  // 08
};
static_assert(sizeof(MemberEntry_81f950) == 0x0C, "MemberEntry_81f950 size");

struct Group_81f950
{
    void Update_81f4d0();  // callee at 0x81f4d0

    std::uint8_t        unk00[0x20];   // 00
    MemberEntry_81f950* entries20;     // 20
    std::uint64_t       unk28;         // 28
    std::uint32_t       count30;       // 30
    std::uint8_t        unk34[0x98];   // 34
    float               cachedValCC;   // CC
};
static_assert(offsetof(Group_81f950, entries20) == 0x20, "Group_81f950::entries20 offset");
static_assert(offsetof(Group_81f950, count30) == 0x30, "Group_81f950::count30 offset");
static_assert(offsetof(Group_81f950, cachedValCC) == 0xCC, "Group_81f950::cachedValCC offset");

float Function81f950(Group_81f950* a_group, Actor_81f950* a_actor);  // compared: 0x81f950
