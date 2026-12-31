// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via skyrim_shared/refs/BSPointerHandleLookup.h
// Function820f50, FormBase_820f50, Actor_820f50, Entry_820f50, Group_820f50, Target_820f50, g_nullHandle_219e55c, g_radius_20a39d0: GUESS(low) STANDIN
// CheckState_6af250, ComputeScore_6a2520, GetDistSq_86a730, unk00, handle00, unk04, unk08, entries20, count30, score04, handleA0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

struct FormBase_820f50
{
    virtual void VFunc0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(FormBase_820f50) == 0x20, "FormBase_820f50 size");

struct Actor_820f50 : public FormBase_820f50, public BSHandleRefObject
{
    std::int32_t CheckState_6af250();                                                  // external: 0x6af250
    std::int32_t ComputeScore_6a2520(Actor_820f50* a_target, std::uint32_t a_mode);    // external: 0x6a2520
    float        GetDistSq_86a730(Actor_820f50* a_target);                             // external: 0x86a730
};
static_assert(offsetof(Actor_820f50, refCount) == 0x28, "Actor_820f50::refCount offset");

using ActorPtr_820f50 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_820f50>>;

struct Entry_820f50
{
    BSPointerHandle<Actor_820f50> handle00;  // 00
    std::uint32_t                 unk04;     // 04
    std::uint32_t                 unk08;     // 08
};
static_assert(sizeof(Entry_820f50) == 0xC, "Entry_820f50 size");

struct Group_820f50
{
    std::uint8_t  unk00[0x20];  // 00
    Entry_820f50* entries20;    // 20
    std::uint64_t unk28;        // 28
    std::uint32_t count30;      // 30
};
static_assert(offsetof(Group_820f50, entries20) == 0x20, "Group_820f50::entries20 offset");
static_assert(offsetof(Group_820f50, count30) == 0x30, "Group_820f50::count30 offset");

struct Target_820f50
{
    BSPointerHandle<Actor_820f50> handle00;     // 00
    std::int32_t                  score04;      // 04
    std::uint8_t                  unk08[0x98];  // 08
    BSPointerHandle<Actor_820f50> handleA0;     // A0
};
static_assert(offsetof(Target_820f50, score04) == 0x4, "Target_820f50::score04 offset");
static_assert(offsetof(Target_820f50, handleA0) == 0xA0, "Target_820f50::handleA0 offset");

extern BSPointerHandle<Actor_820f50> g_nullHandle_219e55c;
extern float                         g_radius_20a39d0;

void Function820f50(Group_820f50* a_self, Target_820f50* a_target);  // compared: 0x820f50
