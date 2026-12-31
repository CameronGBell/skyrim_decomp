// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations; the executable's run-time type information; CrashLogger PDB names; sibling sources, public symbol names and the sources of the included headers; names of the 2013 symbol map in included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_d_f4.cpp:736
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_d_f4.cpp:1044
// BGSScene::SetSceneActive, BGSScene::ForceSceneStart, AddorRemoveSceneOnActors, TESObjectREFR_Events::SendScene, TESSceneEvent::BeginScene, TESSceneEvent::EndScene, BGSScenePhase::Revert: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESSceneEvent, BSTEventSource, ScriptEventSourceHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI STANDIN; partial views
// sinks, pendingRegisters, pendingUnregisters, lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged bsscript/ScriptEventSourceHolder_1da8f0.h
// SceneActorVisitor, SceneActorVisitor::Visit, SceneActorVisitor::scene, SceneActorVisitor::flag, a_actorID: GUESS(low); as in the merged skyrim_shared/quest/BGSScene.h
// ChangeFlags, ChangeFlags::kActive: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BGSScene::ChangeFlags::ChangeFlag there
// TESSceneEvent::callback, TESSceneEvent::sceneID, TESSceneEvent::type, TESSceneEvent::Type, ScriptEventSourceHolder::unk000, ScriptEventSourceHolder::scene, kContinue, a_event, a_type, a_callback, a_scene, a_add, holder, visitor, previous: GUESS(low)
// BSTArray, BSTEventSink, BSSpinLock, BGSScene, TESObjectREFR, TESQuest, ObjectRefHandlePtr, SceneResultsCallBack, IEventCallback, BSTSmartPointer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLock.h"
#include "../../bsscript/ConcreteEventCallbackFactory_3a5e40.h"
#include "../../declarations/BSTEventSink.h"
#include "BGSScene_3a7de0.h"
#include "BGSScene_3a8540.h"

// Tells that a scene begins or ends.
struct TESSceneEvent
{
    enum Type : std::uint32_t
    {
        BeginScene = 0,
        EndScene = 1,
    };

    BSTSmartPointer<REFREventCallbacks::IEventCallback> callback;  // 00
    std::uint32_t                                       sceneID;   // 08
    Type                                                type;      // 0C
};
static_assert(sizeof(TESSceneEvent) == 0x10, "TESSceneEvent size");

// Sends one kind of script event to its sinks.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x3aa810 for TESSceneEvent

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<TESSceneEvent>) == 0x58, "BSTEventSource size");

// The event sources that scripts listen to; only the one for scenes is shown.
class ScriptEventSourceHolder
{
public:
    std::uint8_t                  unk000[0xC08];  // 000
    BSTEventSource<TESSceneEvent> scene;          // C08
};
static_assert(offsetof(ScriptEventSourceHolder, scene) == 0xC08, "ScriptEventSourceHolder::scene offset");

// The only holder, made on first use.
ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

namespace TESObjectREFR_Events
{
    // Sends the event that a scene begins or ends.
    inline void SendScene(std::uint32_t a_sceneID, TESSceneEvent::Type a_type, const BSTSmartPointer<REFREventCallbacks::IEventCallback>& a_callback)
    {
        ScriptEventSourceHolder* const holder = GetScriptEventSourceHolder();
        const TESSceneEvent            event{ a_callback, a_sceneID, a_type };
        holder->scene.SendEvent(&event);
    }
}

// One phase of a scene; only the call used here is shown.
class BGSScenePhase
{
public:
    void Revert(BGSLoadFormBuffer* a_buf);  // callee at 0x3ae110
};

// Handles one actor of a scene when the scene begins or ends.
struct SceneActorVisitor
{
    // The answer that asks for the next actor.
    static constexpr int kContinue = 1;

    int Visit(std::uint32_t a_actorID);  // callee at 0x3a9630

    BGSScene* scene;  // 00
    bool      flag;   // 08
};
static_assert(offsetof(SceneActorVisitor, flag) == 0x8, "SceneActorVisitor::flag offset");

// What a scene writes to a saved game.
struct ChangeFlags
{
    static constexpr std::uint32_t kActive = 1u << 31;
};
