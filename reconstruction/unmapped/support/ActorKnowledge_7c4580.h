// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorKnowledge, Actor, TESObjectREFR, BSHandleRefObject, ActorProcess: EXE_RTTI
// ActorKnowledge::owner, ActorKnowledge::target, ActorKnowledge::detectionQueuedTimeStamp, AITimeStamp, Actor::currentProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorKnowledge::QueueDetection, DetectionQueue, Enqueue, g_detectionQueue3250828, ActorProcess::NoteDetectionQueued, stamp, queuedAt, knowledge, g_unqueuedTime17f4248, queuedBefore, unk*: GUESS(low)
// HandleManager18ff80: from skyrim_shared/refs/HandleManager18ff80.h, labelled there
// BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiRefObject.h
#pragma once

#include <cstdint>

#include "../../skyrim_shared/refs/HandleManager18ff80.h"
#include "../../skyrim_shared/forms/TESForm.h"
#include "../../gamebryo/nimain/NiRefObject.h"

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0xC8];
};

class ActorProcess
{
public:
    void NoteDetectionQueued();
};

class Actor : public TESObjectREFR
{
public:
    // F8
    ActorProcess* currentProcess;
};

struct AITimeStamp
{
    float stamp;
};

class ActorKnowledge;

class DetectionQueue
{
public:
    void Enqueue(ActorKnowledge* knowledge);
};

extern DetectionQueue* g_detectionQueue3250828;

// The queued time of a record that is not waiting for a detection pass.
extern const float g_unqueuedTime17f4248;

class ActorKnowledge : public NiRefObject
{
public:
    // Queues the record for a detection pass once and wakes the target's process.
    void QueueDetection(AITimeStamp queuedAt);

    // 10
    BSPointerHandle<Actor> owner;
    // 14
    BSPointerHandle<Actor> target;
    // 18
    std::uint8_t unk18[0x2C];
    // 44
    AITimeStamp detectionQueuedTimeStamp;
};
static_assert(0x48 == sizeof(ActorKnowledge), "size of a knowledge record in the CrashLogger layout");
