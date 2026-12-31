// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling sources, through merged units; sibling symbol map; the image's run-time type information; the sources the included headers name).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d76e30.cpp:1459 (GetCharControllerFilter, through the merged bsscript/Actor_68f2e0.h; CC0-1.0)
// Adapted bodies: GetCharControllerFilter from the merged bsscript/Actor_68f2e0.h, which cites the sibling line above; bhkCharacterController::GetFilter from the merged bshavok/bhkCharacterController_67f7b0.h; TESObjectREFR::AsActor and Actor::GetCharController from the merged skyrim_shared/refs/TESObjectREFR_69ff80.h. The origin check reports Actor::GetCharController (src/RE/A/Actor.cpp:380) as similar to powerof3/CommonLibSSE@654e55f (GPL-3.0); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_7_o2.cpp:150 resembles Actor::GetCharController (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, only what this function uses
// ActorMover, PathingRequest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// bhkCharacterController: STANDIN EXE_RTTI; partial view, only the slots up to the last one used here; its second base and its members are left out
// bhkCharacterController::GetCollisionFilterInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCharacterController::GetWorldImpl: SYMBOLS(tesv-2013-map); as in the merged bshavok/bhkCharacterController_67f7b0.h
// bhkCharacterController::GetFilter, bhkCharacterController::GetHavokObject, bhkCharacterController::Unk_02 to Unk_0E, filter: GUESS(low); GetFilter as in the merged bshavok/bhkCharacterController_67f7b0.h
// BSPathingRequest, PathingRequestFly, PathingRequestFlyAction: STANDIN EXE_RTTI; partial views
// TESObjectREFR::Get3D2, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Get3D2 is a virtual function there, this function calls its body directly
// Actor::GetActorMover: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCharControllerFilter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged bsscript/Actor_6a4840.h and bsscript/Actor_68f2e0.h
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMover::Function792040, outRequest, PathingRequestFlyActionType_4f5b00, BSPathingRequest::GetTypeId, BSPathingRequest::Slot02 to Slot06, ActorProcess::GetCharController, TESObjectREFR::AsActor, Function66cea0, a_object, a_filter: GUESS(low); as in merged units
// Actor::Function6a4a10, a_begin, WithSystemGroup, GetPhysicsWrapper, kAnyLayer, a_group, a_actor, controller, havokObject, unk*: GUESS(low)
// bhkWorldObject, hkpWorldObject, CFilter: from bshavok/bhkWorld_bd3a00.h; NiAVObject, COL_LAYER: from gamebryo/nimain/NiAVObject_8fcd50.h; TESForm, FormType: from skyrim_shared/forms/TESForm_2e1810.h; BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandle_5e4540.h; BSTSmartPointer: from bscore/BSTSmartPointer_739a40.h; labelled there
// Actor::GetCharController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess, PathingRequestFlyAction::hTarget, PathingRequestFlyAction::uiTargetCollisionGroup, ObjectRefHandlePtr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer_739a40.h"
#include "bshavok/bhkWorld_bd3a00.h"
#include "skyrim_shared/forms/TESForm_2e1810.h"
#include "skyrim_shared/refs/BSPointerHandle_5e4540.h"

class Actor;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// Moves an actor through the physics world.
class bhkCharacterController : public NiRefObject
{
public:
    virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06(); virtual void Unk_07();
    virtual void GetCollisionFilterInfo(CFilter& a_filter) const;  // 08
    virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C(); virtual void Unk_0D(); virtual void Unk_0E();
    virtual bhkWorld* GetWorldImpl() const;          // 0F
    virtual hkpWorldObject* GetHavokObject() const;  // 10; guess: the object of the physics library the controller moves

    // The controller's collision filter.
    CFilter GetFilter() const
    {
        CFilter filter;
        GetCollisionFilterInfo(filter);
        return filter;
    }
};

// What a path is asked for.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();              // 00
    virtual std::uint32_t GetTypeId() const;  // 01
    virtual void Slot02();                    // 02
    virtual void Slot03();                    // 03
    virtual void Slot04();                    // 04
    virtual void Slot05();                    // 05
    virtual void Slot06();                    // 06

    std::uint64_t unk10[30];  // 010; the start, the goal and the restrictions
};
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

class PathingRequest : public BSPathingRequest
{
};

// A request to fly.
class PathingRequestFly : public PathingRequest
{
public:
    std::uint64_t unk100[5];  // 100
};
static_assert(sizeof(PathingRequestFly) == 0x128, "PathingRequestFly size");

// A request to fly to a target and play an action there.
class PathingRequestFlyAction : public PathingRequestFly
{
public:
    std::uint32_t   unk128;                  // 128
    ObjectRefHandle hTarget;                 // 12C
    std::uint32_t   unk130[11];              // 130
    std::uint32_t   uiTargetCollisionGroup;  // 15C
};
static_assert(offsetof(PathingRequestFlyAction, hTarget) == 0x12C, "PathingRequestFlyAction::hTarget offset");
static_assert(offsetof(PathingRequestFlyAction, uiTargetCollisionGroup) == 0x15C, "PathingRequestFlyAction::uiTargetCollisionGroup offset");
static_assert(sizeof(PathingRequestFlyAction) == 0x160, "PathingRequestFlyAction size");

std::uint32_t PathingRequestFlyActionType_4f5b00();  // callee at 0x4f5b00; the type number of the class

class ActorMover
{
public:
    void Function792040(BSTSmartPointer<PathingRequest>& outRequest);  // callee at 0x792040; guess: hands out the current request
};

class ActorProcess
{
public:
    bhkCharacterController* GetCharController();  // callee at 0x722110
};

// An object placed in the world.
class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    NiAVObject* Get3D2() const;  // callee at 0x2ebce0

    // This reference as an actor, or null when it is something else.
    Actor* AsActor();

    std::uint64_t unk30[14];  // 30
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    void        Function6a4a10(bool a_begin);  // compared: 0x6a4a10
    ActorMover* GetActorMover();               // callee at 0x6a5540

    // The controller that moves the actor, or nothing without a process.
    bhkCharacterController* GetCharController() const { return currentProcess ? currentProcess->GetCharController() : nullptr; }

    std::uint64_t unk0A0[11];      // 0A0
    ActorProcess* currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

// The collision filter of an actor's character controller, or an empty one.
inline CFilter GetCharControllerFilter(const Actor* a_actor)
{
    bhkCharacterController* const controller = a_actor->GetCharController();
    return controller ? controller->GetFilter() : CFilter(0);
}

// The engine's wrapper of the physics object that an actor's controller moves, or null.
inline bhkWorldObject* GetPhysicsWrapper(const Actor* a_actor)
{
    bhkCharacterController* const controller = a_actor->GetCharController();
    if (controller) {
        const hkpWorldObject* const havokObject = controller->GetHavokObject();
        if (havokObject) {
            // the physics library keeps its owner as a plain number
            return reinterpret_cast<bhkWorldObject*>(havokObject->userData);
        }
    }
    return nullptr;
}

// A collision filter with its group replaced.
inline CFilter WithSystemGroup(CFilter a_filter, std::uint32_t a_group)
{
    return CFilter((a_filter.filter & 0xFFFF) | (a_group << 16));
}

// Gives the object a new collision filter.
void Function66cea0(bhkWorldObject* a_object, CFilter a_filter);  // callee at 0x66cea0
