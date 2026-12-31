// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing; FO4 sibling sources cited for resemblance only, not opened).
// Code origin: original reconstruction from the pinned image listing; layout follows the merged ActorKnowledge_7c4030 and DetectionState_7c6510 units; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorKnowledge, NiRefObject, DetectionState: EXE_RTTI
// ActorKnowledge::owner, ActorKnowledge::target, ActorKnowledge::detectionState, ActorKnowledge::flags, ActorKnowledge::detectionQueuedTimeStamp: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorKnowledge::Function7c4190: GUESS(low)
// ActorKnowledge::factionFightReaction, ActorKnowledge::shouldAttackTargetTimeStamp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::references, NiRefObject::AddReference, NiRefObject::DropReference, NiRefObject::Destroy, NiPointer, NiPointer::pointee, NiPointer::Assign: GUESS(low); the reference-count helpers follow ActorKnowledge_7c4030.h, this repository
// DetectionQueue, DetectionQueue::Enqueue, g_detectionQueue3250828, g_unqueuedTime17f4248: GUESS(low); names follow ActorKnowledge_7c4580.h and ActorKnowledge_7c4030.h, this repository
// DetectionState::level, DetectionState::hasLOS, DetectionState::unk15, DetectionState::unk16, DetectionState::unk17, DetectionState::unk18, DetectionState::unk1C, DetectionState::unk28, DetectionState::unk2C, DetectionState::unk38, DetectionState::unk3C: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// DetectionState::DetectionState, DetectionState::LoadFromSaveGame_14071B010: GUESS(low); the layout follows DetectionState_7c6510.h and DetectionState_7c68d0.h, this repository
// AITimeStamp, AITimeStamp::timeStamp, AITimeStamp::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24); the call matches AITimeStamp_736ff0
// BGSLoadGameBuffer, BGSLoadGameBuffer::LoadDataEndian, Function442b40: from unmapped/support/FreeFunction_442b40.h and its includes, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
// a_buffer, previous, replacement: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_a_f4.cpp:44 resembles DetectionState::operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e5b800.cpp:199 resembles NiPointer::Assign (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"
#include "../../unmapped/support/FreeFunction_442b40.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void Destroy();

    void AddReference()
    {
        // references: STANDIN GUESS(low); intrinsic generates locked atomic increment
        _InterlockedIncrement(&references);
    }

    void DropReference()
    {
        // references: STANDIN GUESS(low); intrinsic generates locked atomic decrement
        if (_InterlockedDecrement(&references) == 0) {
            Destroy();
        }
    }

    long references;
};

static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class DetectionState : public NiRefObject
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
    DetectionState();
    void LoadFromSaveGame_14071B010(BGSLoadGameBuffer* a_buffer);

    std::int32_t level;
    bool hasLOS;
    bool unk15;
    bool unk16;
    std::uint8_t unk17;
    float unk18;
    NiPoint3 unk1C;
    float unk28;
    NiPoint3 unk2C;
    float unk38;
    NiPoint3 unk3C;
};
static_assert(offsetof(DetectionState, level) == 0x10, "DetectionState level offset");
static_assert(offsetof(DetectionState, hasLOS) == 0x14, "DetectionState hasLOS offset");
static_assert(offsetof(DetectionState, unk18) == 0x18, "DetectionState unk18 offset");
static_assert(offsetof(DetectionState, unk1C) == 0x1C, "DetectionState unk1C offset");
static_assert(offsetof(DetectionState, unk28) == 0x28, "DetectionState unk28 offset");
static_assert(offsetof(DetectionState, unk2C) == 0x2C, "DetectionState unk2C offset");
static_assert(offsetof(DetectionState, unk38) == 0x38, "DetectionState unk38 offset");
static_assert(offsetof(DetectionState, unk3C) == 0x3C, "DetectionState unk3C offset");
static_assert(sizeof(DetectionState) == 0x48, "DetectionState size");

template <class T>
class NiPointer
{
public:
    void Assign(T* replacement)
    {
        T* previous = pointee;
        if (previous != replacement) {
            if (replacement) {
                replacement->AddReference();
            }
            pointee = replacement;
            if (previous) {
                previous->DropReference();
            }
        }
    }

    T* pointee;
};

struct AITimeStamp
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);

    float timeStamp;
};
static_assert(sizeof(AITimeStamp) == 0x04, "AITimeStamp size");

class ActorKnowledge;

class DetectionQueue
{
public:
    void Enqueue(ActorKnowledge* a_knowledge);
};

extern DetectionQueue* g_detectionQueue3250828;
extern const float g_unqueuedTime17f4248;

class ActorKnowledge : public NiRefObject
{
public:
    void Function7c4190(BGSLoadGameBuffer* a_buffer);

    std::uint32_t owner;
    std::uint32_t target;
    std::uint32_t factionFightReaction;
    float shouldAttackTargetTimeStamp;
    NiPointer<DetectionState> detectionState;
    std::uint8_t unknown28[0x18];
    std::uint32_t flags;
    AITimeStamp detectionQueuedTimeStamp;
};
static_assert(sizeof(ActorKnowledge) == 0x48, "ActorKnowledge size");
