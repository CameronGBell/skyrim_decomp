// Source exposure: mixed (the pinned image listing; community declarations; one CrashLogger PDB name; through MemoryManager.h, NiPointer.h, FO4 PDB hints and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, ExtraDataList: EXE_RTTI
// TESObjectREFR::extraList, REFR_LIGHT::light, REFR_LIGHT::wantDimmer, NiLight, NiRefObject, NiPointer, MemoryManager, MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager::Instance: SYMBOLS(fo4-pdb)
// ExtraDataList::SetMagicLightData: CRASHLOGGER_PDB(59818@2026.10.24); the PDB names this routine on the extra data list
// REFR_LIGHT, REFR_LIGHT::unk0C, TESObjectREFR::Function2e7700, TESObjectREFR::unk00, a_light, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"

class NiLight : public NiRefObject
{
};

// The light record an extra data list stores for a reference.
struct REFR_LIGHT
{
    // The engine heap; the allocation is tested before the record is built.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Starts empty, then takes a_light and the dimmer value.
    REFR_LIGHT(NiLight* a_light, float a_dimmer)
    {
        light = a_light;
        wantDimmer = a_dimmer;
    }

    NiPointer<NiLight> light;  // 00
    float              wantDimmer;  // 08
    std::uint32_t      unk0C;  // 0C
};
static_assert(sizeof(REFR_LIGHT) == 0x10, "the allocation size the function requests");

// A partial view of the extra data list: only the one routine this unit calls.
class ExtraDataList
{
public:
    void SetMagicLightData(REFR_LIGHT* a_data);

    std::uint8_t unk00[0x18];
};

// A partial view of the reference: only the extra data list at 0x70 is reached.
class TESObjectREFR
{
public:
    // Stores a light record for a_light with no dimmer wanted.
    void Function2e7700(NiLight* a_light);  // compared: 0x2e7700

    std::uint8_t  unk00[0x70];  // 00
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");
