// Source exposure: mixed (community declarations; names from the public Fallout 4 sibling and CrashLogger, and through ExtraFollower_180a90.cpp a body of that sibling; the pinned image listing; the sources the included headers name).
// Code origin: written from the pinned image listing; the walk over the followers follows the merged skyrim_shared/extradata/ExtraFollower_180a90.cpp, which adapts a body of the Fallout 4 sibling (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter::GetNumberOfFollowers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/ai/AIProcess_6eca70.h
// Actor::IsFollowing: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/actors/Actor_6d8890.h
// TESForm, TESObjectREFR, Actor, PlayerCharacter, ExtraFollower: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, declared again because no merged header has the lock of the extra data, the follower list and this function together
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/extradata/BSExtraData.h
// ExtraFollower::FollowerInfo, FollowerInfo::actor, FollowerInfo::intendedFollowDistance, ExtraFollower::actorFollowers, ActorHandle, sourceFiles, formFlags, formID, inGameFormFlags, formType, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraDataList: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared again with the classes above
// BSExtraDataList::GetFollower, lock, unk00, unk1B, unk1C, unk30, unk90: GUESS(low); GetFollower as in the merged skyrim_shared/extradata/BSExtraDataList.h
// HandleManager18ff80, GetSmartPointer, a_handle, a_out, ActorPointer18ff80, value_type: STANDIN GUESS(low); declared again because the merged skyrim_shared/extradata/ExtraFollower_180a90.h, which has them, brings the full actor classes
// g_player3230778, pTarget, count, guard, followers, position, follower: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTArray_ce0980.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../skyrim_shared/actors/TESForm_2b67f0.h"
#include "../../skyrim_shared/extradata/BSExtraData.h"

class Actor;
using ActorHandle = BSPointerHandle<Actor>;

// The handle lookup the image keeps for this group of functions.
template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that looks a handle up through this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// The actors that follow the owner of the extra data.
class ExtraFollower : public BSExtraData
{
public:
    // One actor that follows.
    struct FollowerInfo
    {
        ActorHandle actor;                   // 00
        float       intendedFollowDistance;  // 04
    };
    static_assert(sizeof(FollowerInfo) == 0x8, "FollowerInfo size");

    BSTArray<FollowerInfo> actorFollowers;  // 10
};
static_assert(sizeof(ExtraFollower) == 0x28, "ExtraFollower size");

// The extra data of an object, with the lock that guards it.
class BSExtraDataList
{
public:
    ExtraFollower* GetFollower() const;  // callee at 0x162d00

    std::uint8_t    unk00[0x18];  // 00
    BSReadWriteLock lock;         // 18
};
static_assert(sizeof(BSExtraDataList) == 0x20, "BSExtraDataList size");

// An object that is placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t    unk30[0x40];  // 30
    BSExtraDataList extraList;    // 70
    std::uint64_t   unk90;        // 90
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

// A person or a creature.
class Actor : public TESObjectREFR
{
public:
    // Whether this actor follows the other one.
    bool IsFollowing(Actor* pTarget);  // compared callee: 0x69ff80
};

// The player.
class PlayerCharacter : public Actor
{
public:
    std::int32_t GetNumberOfFollowers();  // compared: 0x7553e0
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
