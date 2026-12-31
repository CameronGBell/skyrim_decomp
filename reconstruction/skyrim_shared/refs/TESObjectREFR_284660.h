// Source exposure: mixed (the pinned image listing; names from CrashLogger output).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RefTaskBuilder, RefTaskBuilder::RefTaskBuilder, RefTaskBuilder::Run, RefTaskBuilder::unk00, unk*: GUESS(low)
// TESObjectREFR: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// TESObjectREFR::Function284660: GUESS(low); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "TESObjectREFR_2e6f30.h"

#include <cstdint>

class RefTaskBuilder
{
public:
    explicit RefTaskBuilder(TESObjectREFR* a_ref);

    void Run(void* a_first, TESObjectREFR* a_ref, void* a_second);

    std::uint8_t unk00[0x50];
};
