// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroup, groupID, groupIndex, targets, members, CombatTarget, targetHandle, detectLevel, stealthPoints, CombatTarget::unk0C, attackedMember, attackerCount, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatMember, memberHandle, groupStrengthUpdateTimer, threatValue: CRASHLOGGER_PDB(59818@2026.10.24)
// UpdateAttackerCounts: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_5_f5.cpp:103 declares CombatGroup::UpdateAttackerCounts, which CombatGroup::Update calls there (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_0_o2.cpp:698 resembles CombatGroup::UpdateAttackerCounts (found by the review after drafting; not opened while drafting; nothing was adapted from it; a comment in that block credits Gamebryo for another declaration)
// TESObjectREFR, Actor, ActorHandle, PlayerCharacter, currentCombatTarget, BSTArray, data, capacity, size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetCurrentCombatTarget: from skyrim/ai/Actor.h, labelled there
// gPlayerCharacter: from skyrim_shared/actors/Character_6a01c0.h, labelled there
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleSmartPointer.h, labelled there
// ActorHandlePtr, unk030, unk10, BSTArray::unk0C, unk14, a_lhs, a_rhs: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleSmartPointer.h"
#include "../../../skyrim_shared/forms/TESForm.h"

// Whether two handles name the same object.
template <class T>
inline bool operator==(const BSPointerHandle<T>& a_lhs, const BSPointerHandle<T>& a_rhs)
{
    return a_lhs._handle == a_rhs._handle;
}

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Something placed in the world. Partial view: only its bases up to the counted one.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor;
using ActorHandle = BSPointerHandle<Actor>;
using ActorHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

// Someone who can fight. Partial view.
class Actor : public TESObjectREFR
{
public:
    // Whom the actor fights at the moment.
    ActorHandle GetCurrentCombatTarget() const { return currentCombatTarget; }

    std::uint8_t unk030[0xD4];         // 030
    ActorHandle  currentCombatTarget;  // 104
};
static_assert(offsetof(Actor, currentCombatTarget) == 0x104, "Actor::currentCombatTarget offset");

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* gPlayerCharacter;  // external: 0x3230778

// The engine's array. Partial view.
template <class T>
class BSTArray
{
public:
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

// What a combat group knows about one actor it fights. The merged CombatGroup_821330.h splits up the part that is
// left out here.
struct CombatTarget
{
    ActorHandle   targetHandle;    // 00
    std::int32_t  detectLevel;     // 04
    float         stealthPoints;   // 08
    float         unk0C;           // 0C
    std::uint8_t  unk10[0x90];     // 10
    ActorHandle   attackedMember;  // A0
    std::uint16_t attackerCount;   // A4
    std::uint16_t flags;           // A6
};
static_assert(offsetof(CombatTarget, attackerCount) == 0xA4, "CombatTarget::attackerCount offset");
static_assert(sizeof(CombatTarget) == 0xA8, "CombatTarget size");

// One actor on the side of the group.
struct CombatMember
{
    ActorHandle memberHandle;              // 00
    float       groupStrengthUpdateTimer;  // 04
    float       threatValue;               // 08
};
static_assert(sizeof(CombatMember) == 0x0C, "CombatMember size");

// The actors that fight together. Partial view: the merged views of the class have either the targets or the members.
class CombatGroup
{
public:
    void UpdateAttackerCounts();  // compared: 0x821930

    std::uint32_t          groupID;     // 00
    std::uint32_t          groupIndex;  // 04
    BSTArray<CombatTarget> targets;     // 08
    BSTArray<CombatMember> members;     // 20
};
static_assert(offsetof(CombatGroup, targets) == 0x08, "CombatGroup::targets offset");
static_assert(offsetof(CombatGroup, members) == 0x20, "CombatGroup::members offset");
