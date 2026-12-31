// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the object layout follows the merged RunActionAnimationLoadedCallback_71bdf0.h
// SPDX-License-Identifier: CC0-1.0
// RunActionAnimationLoadedCallback, RunActionAnimationLoadedCallback::~RunActionAnimationLoadedCallback: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// IAnimationSetCallbackFunctor: STANDIN EXE_RTTI
// ActionActor71ca10: STANDIN GUESS(low)
// IAnimationSetCallbackFunctor::Slot01, IAnimationSetCallbackFunctor::refCount, CountedPart71ca10, CountedPart71ca10::Slot00, CountedPart71ca10::DeleteThis, CountedPart71ca10::refCount, CountedPart71ca10::kCountMask, CountedPart71ca10::Release, ActionActor71ca10::unk00, ActionActor71ca10::formFlags, ActionActor71ca10::unk14, ActionActor71ca10::counted, ActionActor71ca10::IsTemporary, ActorRef71ca10, ActorRef71ca10::ptr, ActionString71ca10, ActionString71ca10::data, RefHandle71ca10, GetHandle2f60c0, FreeHandle1c7bb0: GUESS(low)
// RunActionAnimationLoadedCallback::unk10, RunActionAnimationLoadedCallback::actor, RunActionAnimationLoadedCallback::target, RunActionAnimationLoadedCallback::eventName, RunActionAnimationLoadedCallback::idleName, RunActionAnimationLoadedCallback::unk38: GUESS(low); as in the merged header
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The counted part of a game reference.
class CountedPart71ca10
{
public:
    static constexpr long kCountMask = 0x3FF;

    virtual void Slot00();
    virtual void DeleteThis();  // 01

    void Release()
    {
        // The count shares its word with other bits and changes atomically.
        if ((_InterlockedDecrement(&refCount) & kCountMask) == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

// A partial view of the reference an action runs on.
class ActionActor71ca10
{
public:
    bool IsTemporary() const { return (formFlags >> 14) & 1; }

    std::uint8_t      unk00[0x10];  // 00
    std::uint32_t     formFlags;    // 10
    std::uint8_t      unk14[0xC];   // 14
    CountedPart71ca10 counted;      // 20
};
static_assert(offsetof(ActionActor71ca10, counted) == 0x20, "ActionActor71ca10::counted offset");

// Holds one reference to an actor. The merged ActionSmartPtr has no visible release.
class ActorRef71ca10
{
public:
    ~ActorRef71ca10()
    {
        if (ptr) {
            ptr->counted.Release();
        }
    }

    ActionActor71ca10* ptr;  // 00
};

class ActionString71ca10
{
public:
    ~ActionString71ca10();  // callee at 0xeb1100, declared only

    const char* data;  // 00
};

using RefHandle71ca10 = std::uint32_t;

RefHandle71ca10* GetHandle2f60c0(ActionActor71ca10* a_object, RefHandle71ca10* a_out);  // callee at 0x2f60c0, declared only
void             FreeHandle1c7bb0(RefHandle71ca10* a_handle);                           // callee at 0x1c7bb0, declared only

class IAnimationSetCallbackFunctor
{
public:
    virtual ~IAnimationSetCallbackFunctor() {}  // 00
    virtual void Slot01() = 0;

    std::uint32_t refCount;  // 08
};

// Runs an action once the animations it needs are loaded. The merged class declares the destructors of its members and
// its base only, which the compared destructor contains.
class RunActionAnimationLoadedCallback : public IAnimationSetCallbackFunctor
{
public:
    ~RunActionAnimationLoadedCallback() override;  // 00, compared: 0x71ca10
    void Slot01() override;

    void*              unk10;         // 10
    ActorRef71ca10     actor;         // 18
    ActorRef71ca10     target;        // 20
    ActionString71ca10 eventName;     // 28
    ActionString71ca10 idleName;      // 30
    std::uint8_t       unk38[0x20];   // 38
};
static_assert(offsetof(RunActionAnimationLoadedCallback, target) == 0x20, "RunActionAnimationLoadedCallback::target offset");
static_assert(sizeof(RunActionAnimationLoadedCallback) == 0x58, "RunActionAnimationLoadedCallback size");
