// Source exposure: mixed (community declarations and the pinned image listing, CrashLogger PDB names, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CalculateActorScenePackageFunctor, CalculateActorScenePackageFunctor::operator: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSScene, BGSSceneAction, TESQuest, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// scene, actor, parentQuest, actorId, flags, nativeHandle, GetAliasHandle, GetType, ApplyToActor, unknown00, unknown0C, unknown10: GUESS(low)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// BSPointerHandle::handle: STANDIN GUESS(low); through skyrim_shared/refs/BSPointerHandleLookup.h
#pragma once

#include "../../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

struct ObjectRefHandle
{
    ObjectRefHandle()
        : nativeHandle(0)
    {
    }

    std::uint32_t nativeHandle;  // 00
};
static_assert(sizeof(ObjectRefHandle) == 0x4, "ObjectRefHandle size");

class TESQuest
{
public:
    ObjectRefHandle GetAliasHandle(std::uint32_t a_aliasId);  // external: 0x3d8590
};

class BGSScene
{
public:
    std::uint8_t unknown00[0x98];  // 00
    TESQuest* parentQuest;         // 98
};

class BGSSceneAction
{
public:
    virtual ~BGSSceneAction();
    virtual void VSlot01();
    virtual void VSlot02();
    virtual void VSlot03();
    virtual void VSlot04();
    virtual void VSlot05();
    virtual void VSlot06();
    virtual std::uint32_t GetType() const;  // 07 (vtable +0x38)

    void ApplyToActor(BGSScene* a_scene, Actor* a_actor);  // external: 0x3ac6e0

    std::uint32_t actorId;    // 08
    std::uint32_t unknown0C;  // 0C
    std::uint32_t unknown10;  // 10
    std::uint32_t flags;      // 14
};
static_assert(sizeof(BGSSceneAction) == 0x18, "BGSSceneAction size");

class CalculateActorScenePackageFunctor
{
public:
    std::uint32_t operator()(BGSSceneAction* a_action);  // compared: 0x3aa080

    BGSScene* scene;  // 00
    Actor* actor;     // 08
};
static_assert(sizeof(CalculateActorScenePackageFunctor) == 0x10, "CalculateActorScenePackageFunctor size");
