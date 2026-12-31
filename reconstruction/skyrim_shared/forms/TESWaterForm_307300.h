// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing; CrashLogger PDB names).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_a_o2.cpp:443
// TESWaterForm_307300, TESObjectACTI_307300: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged headers have no constructor with the members
// GetPlaceableLODWater: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// placeableLODWater, waterForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectACTI_307300::kFlagLODWater, TESObjectACTI_307300::operator new, SetTemporary1e6260, a_form, a_size: GUESS(low)
// unk020, unk0C2, unk0C4, unk228: GUESS(low); placeholders, purpose unknown
// TESForm: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "declarations/TESForm.h"

class TESWaterForm_307300;

// An activator; only what the water form sets is named.
class TESObjectACTI_307300 : public TESForm
{
public:
    static constexpr std::uint16_t kFlagLODWater = 1u << 2;

    TESObjectACTI_307300();  // callee at 0x279580

    // Forms come from the engine's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint8_t         unk020[0x98];  // 020
    TESWaterForm_307300* waterForm;     // 0B8
    std::uint16_t        flags;         // 0C0
    std::uint16_t        unk0C2;        // 0C2
    std::uint32_t        unk0C4;        // 0C4
};
static_assert(offsetof(TESObjectACTI_307300, waterForm) == 0xB8, "TESObjectACTI::waterForm offset");
static_assert(sizeof(TESObjectACTI_307300) == 0xC8, "TESObjectACTI size");

// Makes a form one that the game made while running, with a number to match.
void SetTemporary1e6260(TESForm* a_form);  // callee at 0x1e6260

// A kind of water.
class TESWaterForm_307300 : public TESForm
{
public:
    TESObjectACTI_307300* GetPlaceableLODWater();  // compared: 0x307300

    std::uint8_t          unk020[0x200];      // 020
    TESObjectACTI_307300* placeableLODWater;  // 220
    std::uint8_t          unk228[0x38];       // 228
};
static_assert(offsetof(TESWaterForm_307300, placeableLODWater) == 0x220, "TESWaterForm::placeableLODWater offset");
static_assert(sizeof(TESWaterForm_307300) == 0x260, "TESWaterForm size");
