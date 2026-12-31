// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CombatTargetSelector, CombatTargetSelector::Function861e80: GUESS(low)
// Arg636ab0, Arg636ab0::ReadFormID, Arg636ab0::LoadDataEndian, Local17d4b0, Function17d4b0, Function853f90: GUESS(low)
// kNullHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatTargetSelector::unk10: GUESS(low); ::unk18, ::unk1C, ::unk20, ::unk24
// Adapted bodies: none
// TESForm: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/forms/TESForm.h, which names its own source
// Actor: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// TESForm::LookupFormById: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/forms/TESForm.h
// BSHandleRefObject::refCount: STANDIN GUESS(low); through skyrim_shared/refs/BSHandleRefObject.h
#pragma once

#include "../../../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstdint>
#include <cstddef>

// The game's load buffer; the fields this function reads are declared only.
struct Arg636ab0
{
    bool ReadFormID(std::uint32_t& a_formID);
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_count);
};

struct Local17d4b0
{
    std::uint32_t value;
};

void Function17d4b0(Local17d4b0* a_out, void* a_ref);

extern std::uint32_t kNullHandle;

class CombatTargetSelector
{
public:
    void Function853f90();
    void Function861e80(Arg636ab0* a_arg);

    // 00, 08: the two vftables of the PDB type
    void* vftable00;
    void* vftable08;
    // 10
    void* unk10;
    // 18
    std::uint32_t unk18;
    // 1C
    std::uint32_t unk1C;
    // 20
    std::uint32_t unk20;
    // 24
    std::uint32_t unk24;
};
static_assert(sizeof(CombatTargetSelector) == 0x28, "CombatTargetSelector size");
