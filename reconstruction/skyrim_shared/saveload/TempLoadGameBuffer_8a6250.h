// Source exposure: mixed (the pinned image listing; names from CrashLogger output and RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TempLoadGameBuffer: EXE_RTTI
// TempLoadGameBuffer::ReadFormIdFromBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// TempLoadGameBuffer::LoadReference: GUESS(low)
// TESForm::LookupFormById: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/forms/TESForm.h
// TESForm: EXE_RTTI; the name this unit was drafted with; declared in the included skyrim_shared/forms/TESForm.h, which names its own source
// TESObjectREFR: EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "../refs/TESObjectREFR_2e6f30.h"

#include <cstdint>

class TempLoadGameBuffer
{
public:
    void ReadFormIdFromBuffer(std::uint32_t* a_formId);

    // Reads a form id and stores the form it names when that is a reference.
    void LoadReference(TESObjectREFR** a_out);
};
