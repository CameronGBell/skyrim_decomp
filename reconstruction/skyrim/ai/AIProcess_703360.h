// Source exposure: mixed (the pinned image listing; community declarations; merged units; a public Fallout 4 sibling location that the origin check names, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmartPointer::Reset and BSIntrusiveRefCounted::DecRef, as in the merged bscore/BSTSmartPointer.h; BSSpinLockGuard::~BSSpinLockGuard and BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), which stand in bscore/BSSpinLockGuard_199fa0.h and bscore/BSSpinLock.h; AutoMemContext::AutoMemContext, similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (CC0-1.0), which stands in bscore/AutoMemContext.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 resembles BSIntrusiveRefCounted::DecRef (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142730000_c_f4.cpp:55 resembles BSTSmartPointer::Reset (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// AIProcess, AIProcess::middleHigh, AIProcess::high, MiddleHighProcessData, HighProcessData, ActionInput, ActionInput::source, ActionInput::target, ActionInput::action, ActionInput::unk20, ActionInput::GetSourceActorState, ActionInput::Unk_02, ActionInput::GetSourceSequencer, ActionOutput, ActionOutput::animEvent, ActionOutput::targetAnimEvent, ActionOutput::result, ActionOutput::sequence, ActionOutput::animObjIdle, ActionOutput::sequenceIndex, BGSActionData, BGSActionData::Clone, BGSActionData::Process, BGSActionData::flags, TESActionData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// MiddleHighProcessData::unk1B8, MiddleHighProcessData::unk1E8, HighProcessData::unk430, HighProcessData::unk455, IAnimationSetCallbackFunctor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, BSIntrusiveRefCounted, BSIntrusiveRefCounted::DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in bscore/BSTSmartPointer.h
// BSTSmartPointer::ptr, BSTSmartPointer::Reset, BSIntrusiveRefCounted::refCount: GUESS(low); as in bscore/BSTSmartPointer.h
// AIProcess::middleLow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AnimationFileManagerSingleton: CRASHLOGGER_PDB(59818@2026.10.24)
// RunActionAnimationLoadedCallback: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// AnimationRequests1b8, AnimationRequests1b8::unk00, AnimationRequests1b8::unk60: GUESS(low) STANDIN; as in the merged skyrim/ai/ActorProcess_6f1190.h
// MiddleHighProcessData::Request, MiddleHighProcessData::GetRequests, AnimationRequests1b8::Request, AIProcess::Function6f1190, AIProcess::Function703360, Function7da170, g_animationFileManager31e0b30, g_actor31df300, Actor: GUESS(low)
// IAnimationSetCallbackFunctor::Slot01, Slot01, RunActionAnimationLoadedCallback::process, RunActionAnimationLoadedCallback::source, RunActionAnimationLoadedCallback::target, RunActionAnimationLoadedCallback::eventName, RunActionAnimationLoadedCallback::targetEventName, RunActionAnimationLoadedCallback::animObjIdle, RunActionAnimationLoadedCallback::request, RunActionAnimationLoadedCallback::action, RunActionAnimationLoadedCallback::idleMissing: GUESS(low)
// a_actor, a_action, a_data, a_checkConditions, a_size, a_process, a_request, a_idleMissing, a_event, a_priority, a_targetKind, a_callback, a_lock, a_unk70, kPriority: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/MemoryManager.h"

class Actor;
class ActorState;
class BGSAction;
class BGSAnimationSequencer;
class TESIdleForm;
class TESObjectREFR;

// The reference count that shared objects carry.
class BSIntrusiveRefCounted
{
public:
    std::uint32_t DecRef()
    {
        // Counts are updated atomically across engine threads.
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
    }

    // volatile: changed only through the interlocked intrinsics, as in the merged bscore/BSTSmartPointer.h
    volatile long refCount;  // 00
};

class IAnimationSetCallbackFunctor : public BSIntrusiveRefCounted
{
public:
    IAnimationSetCallbackFunctor() { refCount = 0; }
    virtual ~IAnimationSetCallbackFunctor();  // 00
    virtual void Slot01();                    // 01
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer& operator=(T* a_object);  // callee at 0x71cb80

    // Gives the reference back early.
    void Reset()
    {
        T* held = ptr;
        if (held) {
            ptr = nullptr;
            if (held->DecRef() == 0) {
                delete held;
            }
        }
    }

    T* ptr;  // 00
};

struct ActionInput
{
    virtual ~ActionInput();                                     // 00
    virtual ActorState*            GetSourceActorState() const;  // 01
    virtual void                   Unk_02();                     // 02
    virtual BGSAnimationSequencer* GetSourceSequencer() const;   // 03

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction*     action;  // 18
    std::uint32_t  unk20;   // 20
};

struct ActionOutput
{
    BSFixedString      animEvent;        // 00
    BSFixedString      targetAnimEvent;  // 08
    std::int32_t       result;           // 10
    TESIdleForm*       sequence;         // 18
    const TESIdleForm* animObjIdle;      // 20
    std::uint32_t      sequenceIndex;    // 28
};

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    virtual BGSActionData* Clone() const;  // 04
    virtual bool           Process();      // 05

    std::uint32_t flags;  // 58
};

class TESActionData : public BGSActionData
{
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

class AIProcess;

// Called back when the animation of an action has been loaded. The merged header of the constructor declares its first five
// parameters, which are all it reads; the image passes a sixth.
class RunActionAnimationLoadedCallback : public IAnimationSetCallbackFunctor
{
public:
    RunActionAnimationLoadedCallback(AIProcess* a_process, const std::uint32_t& a_action, const BGSActionData& a_data,
        void** a_request, bool* a_idleMissing, bool a_checkConditions);  // callee at 0x71bdf0
    ~RunActionAnimationLoadedCallback() override;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    AIProcess*         process;          // 10
    TESObjectREFR*     source;           // 18
    TESObjectREFR*     target;           // 20
    BSFixedString      eventName;        // 28
    BSFixedString      targetEventName;  // 30
    const TESIdleForm* animObjIdle;      // 38
    void**             request;          // 40
    std::uint32_t      action;           // 48
    bool*              idleMissing;      // 50
};
static_assert(sizeof(RunActionAnimationLoadedCallback) == 0x58, "RunActionAnimationLoadedCallback size");

class AnimationFileManagerSingleton;
extern AnimationFileManagerSingleton* g_animationFileManager31e0b30;  // data at 0x31e0b30
extern Actor*                         g_actor31df300;                // data at 0x31df300, the player's actor

void* Function7da170(const BSFixedString& a_event, Actor* a_actor, std::uint32_t a_priority, std::uint32_t a_targetKind,
    IAnimationSetCallbackFunctor* a_callback, BSSpinLock* a_lock, bool a_unk70);  // callee at 0x7da170

// What the middle-high data points at.
struct AnimationRequests1b8
{
    std::uint8_t unk00[0x60];  // 00
    void*        unk60;        // 60

    // Asks for the animation of an event; the player's request has the kind 2, others 1. The result is kept in unk60.
    void Request(const BSFixedString& a_event, Actor* a_actor, IAnimationSetCallbackFunctor* a_callback, BSSpinLock* a_lock)
    {
        constexpr std::uint32_t kPriority = 3;
        unk60 = Function7da170(a_event, a_actor, kPriority, a_actor == g_actor31df300 ? 2 : 1, a_callback, a_lock, true);
    }
};

struct MiddleHighProcessData
{
    std::uint8_t          unk000[0x1B8];  // 000
    AnimationRequests1b8* unk1B8;         // 1B8
    std::uint8_t          unk1C0[0x28];   // 1C0
    BSSpinLock            unk1E8;         // 1E8
    // Makes the request under the lock of this data.
    void Request(const BSFixedString& a_event, Actor* a_actor, IAnimationSetCallbackFunctor* a_callback)
    {
        unk1B8->Request(a_event, a_actor, a_callback, &unk1E8);
    }

    // The request data.
    AnimationRequests1b8* GetRequests() const { return unk1B8; }
};
static_assert(offsetof(MiddleHighProcessData, unk1E8) == 0x1E8, "MiddleHighProcessData::unk1E8 offset");

struct HighProcessData
{
    std::uint8_t                                  unk000[0x430];  // 000
    BSTSmartPointer<IAnimationSetCallbackFunctor> unk430;         // 430
    std::uint8_t                                  unk438[0x1D];   // 438
    bool                                          unk455;         // 455
};
static_assert(offsetof(HighProcessData, unk455) == 0x455, "HighProcessData::unk455 offset");

class AIProcess
{
public:
    void Function6f1190();  // callee at 0x6f1190
    bool Function703360(Actor* a_actor, std::uint32_t a_action, TESActionData* a_data, bool a_checkConditions);

    void*                  middleLow;   // 00
    MiddleHighProcessData* middleHigh;  // 08
    HighProcessData*       high;        // 10
};
