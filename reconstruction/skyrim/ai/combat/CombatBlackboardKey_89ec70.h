// Source exposure: mixed (the pinned image listing and its type descriptors; CrashLogger PDB names; community declarations; names from the 2013 linker map, through the included merged header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBlackboardKey, CombatBlackboardKey::LoadObject: from the merged header CombatBlackboardKey_84c6c0.h, labelled there
// BSTTuple, AITimeStamp: EXE_RTTI
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; through skyrim/ai/Actor.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; through skyrim/ai/Actor.h
// BGSLoadGameBuffer, AITimeStamp::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24); the merged header CombatBehaviorSavedData.h names 0x736ff0 the same
// TESForm::LookupByID, FormID, AITimeStamp::timeStamp, BSTTuple::first, BSTTuple::second: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::ReadSavedFormID, BGSLoadGameBuffer::ReadFormAs, a_id, a_buffer, a_object, RefrTime89ec70: GUESS(low)
#pragma once

#include "CombatBlackboardKey_84c6c0.h"

#include <cstddef>
#include <cstdint>
#include "skyrim/ai/Actor.h"

using FormID = std::uint32_t;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSLoadGameBuffer
{
public:
    bool ReadSavedFormID(FormID& a_id);  // compared callee: 0x637ab0

    // Reads a saved form identifier and returns the form it names now, or null when that is of another type.
    template <class T>
    T* ReadFormAs()
    {
        FormID id = 0;
        ReadSavedFormID(id);
        return dynamic_cast<T*>(TESForm::LookupByID(id));
    }
};

class AITimeStamp
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared callee: 0x736ff0

    float timeStamp;  // 00
};

template <class First, class Second>
struct BSTTuple
{
    First  first;   // 00
    Second second;  // 08
};

using RefrTime89ec70 = BSTTuple<TESObjectREFR*, AITimeStamp>;
static_assert(offsetof(RefrTime89ec70, second) == 0x08, "BSTTuple::second offset");

template <>
void CombatBlackboardKey<RefrTime89ec70>::LoadObject(BGSLoadGameBuffer* a_buffer, void* a_object) const;  // compared: 0x89ec70
