// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; written from the pinned image structure and community declarations, no reused body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/tempeffects/BSTempEffect.h for BSTempEffect.
// ModelReferenceEffect, ReferenceEffect, IAnimationGraphManagerHolder, SimpleAnimationGraphManagerHolder, BSTSmartPointer, BSAnimationGraphManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SimpleAnimationGraphManagerHolder::PostChangeAnimationManager: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown38, unknown68, Actor stand-in: GUESS(low) STANDIN
// BSTEventSink: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/BSTEventSink.h
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "skyrim_shared/tempeffects/BSTempEffect.h"
#include "../../declarations/BSTEventSink.h"

class BSFixedString;
class BShkbAnimationGraph;
class BSAnimationGraphChannel;
class BSScrapArrayAllocator;
template <class T, class Allocator> class BSTArray;
template <class T> using BSScrapArray = BSTArray<T, BSScrapArrayAllocator>;

struct BSAnimationGraphEvent;

template <class Event>
class BSTEventSource;

enum class BSEventNotifyControl
{
    kContinue = 0,
    kStop = 1
};

class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();                    // 00
    virtual void HandleEvent(const BSFixedString& a_event);  // 01
};

struct BSIntrusiveRefCounted
{
    volatile long refCount;  // 00; volatile: the reference count is updated through interlocked operations
};

// Minimal smart pointer: holds one intrusive ref and releases it on replacement/destruction.
template <class T>
class BSTSmartPointer
{
public:
    T* ptr;

    BSTSmartPointer() : ptr(nullptr) {}

    ~BSTSmartPointer()
    {
        T* old = ptr;
        if (old) {
            // Atomically drops one reference; the last owner deletes the object.
            if (_InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
    }
};

class BSAnimationGraphManager : public BSTEventSink<BSAnimationGraphEvent>, public BSIntrusiveRefCounted
{
public:
    std::uint8_t unknown10[0xA8];  // 10

    // BSAnimationGraphManager::Functionbc0e60: GUESS(low); signature from listing call shape
    void Functionbc0e60(void* a_arg1, bool a_arg2);
    // BSAnimationGraphManager::Functionbc0fb0: GUESS(low); signature from listing call shape
    void Functionbc0fb0(void* a_arg);
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();                                                                             // 00
    virtual bool NotifyAnimationGraph(const BSFixedString&);                                                             // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const = 0;                 // 02
    virtual bool SetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_in) = 0;                       // 03
    virtual bool PopulateGraphNodesToTarget(BSScrapArray<class NiAVObject*>& a_nodes);                                    // 04
    virtual bool ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out) = 0;                                // 05
    virtual void Unk_06();                                                                                                // 06
    virtual void Unk_07();                                                                                                // 07
    virtual bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_animGraph);                            // 08
    virtual void Unk_09();                                                                                                // 09
    virtual bool CreateAnimationChannels(BSScrapArray<BSTSmartPointer<BSAnimationGraphChannel>>& a_channels);             // 0A
    virtual void PostCreateAnimationGraphManager(BSTSmartPointer<BSAnimationGraphManager>& a_animGraphMgr);               // 0B
    virtual void Unk_0C();                                                                                                // 0C
    virtual void PostChangeAnimationManager(const BSTSmartPointer<BShkbAnimationGraph>& a_arg1, const BSTSmartPointer<BShkbAnimationGraph>& a_arg2);  // 0D
    virtual void Unk_0E();                                                                                                // 0E
    virtual std::uint32_t GetGraphVariableCacheSize() const;                                                              // 0F
    virtual bool GetGraphVariableImpl1(const BSFixedString& a_variableName, float& a_out) const;                          // 10
    virtual bool GetGraphVariableImpl2(const BSFixedString& a_variableName, std::int32_t& a_out) const;                   // 11
    virtual bool GetGraphVariableImpl3(const BSFixedString& a_variableName, bool& a_out) const;                          // 12
};

class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    virtual void Unk_13();  // 13

    BSTSmartPointer<BSAnimationGraphManager> animationGraphManager;  // 08
    void*                                     loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

class Actor;

class ReferenceEffect : public BSTempEffect
{
public:
    virtual ~ReferenceEffect();  // 00

    Actor* GetTargetActor();  // 0x5db670, direct call in 0x5d80a0

    ReferenceEffectController* controller;      // 30
    std::uint8_t               unknown38[0x10];  // 38
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

class ModelReferenceEffect :
    public ReferenceEffect,                     // 00
    public SimpleAnimationGraphManagerHolder,   // 48
    public BSTEventSink<BSAnimationGraphEvent>  // 60
{
public:
    // 0x5d80a0: passes target animation graph updates to the manager.
    void PostChangeAnimationManager(const BSTSmartPointer<BShkbAnimationGraph>& a_arg1, const BSTSmartPointer<BShkbAnimationGraph>& a_arg2) override;  // compared: 0x5d80a0

    std::uint8_t unknown68[0x70];  // 68
};
static_assert(sizeof(ModelReferenceEffect) == 0xD8, "ModelReferenceEffect size");
