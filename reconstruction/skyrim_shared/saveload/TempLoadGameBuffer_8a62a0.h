// Source exposure: mixed (the pinned image listing; names from CrashLogger output and RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TempLoadGameBuffer: EXE_RTTI
// TempLoadGameBuffer::ReadFormIdFromBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// AITimeStamp, AITimeStamp::LoadGame, BGSLoadGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// TempLoadGameBuffer::sub_1407F6BA0, LoadedReference, LoadedReference::ref, LoadedReference::timeStamp: GUESS(low)
// TESForm::LookupFormById: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/forms/TESForm.h
// TESForm: EXE_RTTI; the name this unit was drafted with; declared in the included skyrim_shared/forms/TESForm.h, which names its own source
// TESObjectREFR: EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "../refs/TESObjectREFR_2e6f30.h"

#include <cstdint>

class BGSLoadGameBuffer
{
};

struct AITimeStamp
{
    void LoadGame(BGSLoadGameBuffer* a_buf);

    float timeStamp;
};

struct LoadedReference
{
    TESObjectREFR* ref;        // 00
    AITimeStamp    timeStamp;  // 08
};

class TempLoadGameBuffer : public BGSLoadGameBuffer
{
public:
    void ReadFormIdFromBuffer(std::uint32_t* a_formId);

    // Reads a form id, stores the referenced form, then loads the timestamp that follows it.
    void sub_1407F6BA0(LoadedReference* a_out);
};
