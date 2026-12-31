// Source exposure: mixed (class names from the image's RTTI; community headers; CrashLogger PDB layouts; the pinned image listing; sibling resemblances noted by origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorKnowledge, Actor, DetectionState, DetectionListener: EXE_RTTI
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
// ActorKnowledge size, ActorKnowledge::owner, ActorKnowledge::target, ActorKnowledge::factionFightReaction, ActorKnowledge::shouldAttackTargetTimeStamp, ActorKnowledge::detectionState, ActorKnowledge::listeners, ActorKnowledge::flags, ActorKnowledge::detectionQueuedTimeStamp, AITimeStamp, AITimeStamp::timeStamp, BSPointerHandle, BSPointerHandle::_handle, FIGHT_REACTION, FIGHT_REACTION::kNeutral, FIGHT_REACTION::kEnemy, FIGHT_REACTION::kAlly, FIGHT_REACTION::kFriend: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArray::operator[], BSTArray::clear, BSTArrayBase, BSTArrayBase::_size, BSTArrayHeapAllocator, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
// ActorKnowledge::ReleaseAll, ActorKnowledge::DetachFromActors, BSTArray::Data, g_trackedKnowledge3250810, first, elementCount, elementIndex: GUESS(low)
// Adapted bodies: none known. The origin check reports BSTArray::operator[] (include/RE/B/BSTArray.h:469) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0); NiRefObject is in the included gamebryo/nimain/NiPointer.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_6_o2.cpp:475 resembles BSTArray::Data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_8_o2.cpp:1140 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPointer.h"

static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class BSTArrayBase
{
public:
    // 00
    std::uint32_t _size;
};

class BSTArrayHeapAllocator
{
public:
    // 00
    void* _data;
    // 08
    std::uint32_t _capacity;
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    T* Data() const { return static_cast<T*>(_data); }
    T& operator[](std::uint32_t elementIndex) const { return Data()[elementIndex]; }

    // Destroys every element and keeps the storage for reuse.
    void clear()
    {
        if (T* const first = Data()) {
            const std::uint32_t elementCount = _size;
            for (std::uint32_t elementIndex = 0; elementIndex < elementCount; ++elementIndex) {
                first[elementIndex].~T();
            }
            _size = 0;
        }
    }
};

class Actor;
class DetectionState;
class DetectionListener;

template <class T>
class BSPointerHandle
{
public:
    // 00
    std::uint32_t _handle;
};

struct AITimeStamp
{
    // 00
    float timeStamp;
};

enum class FIGHT_REACTION : std::int32_t
{
    kNeutral = 0,
    kEnemy = 1,
    kAlly = 2,
    kFriend = 3,
};

// What one actor (the owner) knows about another (the target).
class ActorKnowledge : public NiRefObject
{
public:
    ~ActorKnowledge() override;

    // Detaches every tracked record from its actors, then drops the whole list.
    static void ReleaseAll();  // compared: 0x7c3f20

    void DetachFromActors();  // callee at 0x7c4340

    // 10
    BSPointerHandle<Actor> owner;
    // 14
    BSPointerHandle<Actor> target;
    // 18
    FIGHT_REACTION factionFightReaction;
    // 1C
    AITimeStamp shouldAttackTargetTimeStamp;
    // 20
    NiPointer<DetectionState> detectionState;
    // 28
    BSTArray<NiPointer<DetectionListener>> listeners;
    // 40
    std::uint32_t flags;
    // 44
    AITimeStamp detectionQueuedTimeStamp;
};
static_assert(offsetof(ActorKnowledge, detectionState) == 0x20, "ActorKnowledge::detectionState offset");
static_assert(offsetof(ActorKnowledge, listeners) == 0x28, "ActorKnowledge::listeners offset");
static_assert(offsetof(ActorKnowledge, detectionQueuedTimeStamp) == 0x44, "ActorKnowledge::detectionQueuedTimeStamp offset");
static_assert(sizeof(ActorKnowledge) == 0x48, "ActorKnowledge size");

// Every knowledge record that is currently tracked; the array starts at RVA 0x3250810.
extern BSTArray<NiPointer<ActorKnowledge>> g_trackedKnowledge3250810;
