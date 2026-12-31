// Source exposure: mixed (the pinned image listing, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// LOADED_REF_DATA, FlagBitOf: GUESS(low)
// Obj52c060, Obj52c060::Function52c060, g_obj21a05e8: GUESS(low); callee and global named from their addresses only
// TESObjectREFR, TESObjectREFR::Get3D2: GUESS(low); the names this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// TESObjectREFR::Function2f57f0: GUESS(low); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESForm::IsWater: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/forms/TESForm.h
// OBJ_REFR: from skyrim_shared/refs/TESObjectREFR_2e6f30.h, labelled there
#pragma once

#include "TESObjectREFR_2e6f30.h"

#include <cstdint>
#include <cstddef>

struct LOADED_REF_DATA
{
    std::uint8_t  unk00[0x28];
    std::uint16_t flags;    // 28
};
static_assert(sizeof(LOADED_REF_DATA) == 0x2A, "loaded reference data size");

static_assert(sizeof(OBJ_REFR) == 0x20, "obj ref size");

inline bool FlagBitOf(std::uint16_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1) != 0;
}

// Stand-in for the helper called through the global at 0x21a05e8.
class Obj52c060
{
public:
    void Function52c060(std::uint64_t a_arg);
};

extern Obj52c060* g_obj21a05e8;

static_assert(offsetof(TESObjectREFR, data) == 0x40, "obj ref offset");
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "loaded data offset");
