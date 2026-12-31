// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names; sibling decompilation code).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/extradata/BSExtraData.h for BSExtraData.
// ExtraPoison, ExtraPoison::SetPoison, ExtraPoison::~ExtraPoison, ExtraPoison::GetType, ExtraPoison::IsNotEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraPoison, poison, count: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESForm::IsTemporaryFormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveLoadView, unk340, gBGSSaveLoadGame: GUESS(low); the pointer is the one NG reads for the save-load manager, its data at 0x3223e18
// g_singleton219e588, Function63f650, Function63f540: GUESS(low); callees declared without bodies, the compare binds each call by position
// TestBit: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the bit-test helper is close to the sibling helper (tools/check_origin.py similarity 0.82)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/extradata/BSExtraData.h"
#include "skyrim_shared/forms/TESForm.h"
#include "../forms/MagicItem_1f3560.h"

// The save-load manager's view: one flag word at 0x340 decides whether the
// reference bookkeeping below is skipped.
class SaveLoadView
{
public:
    std::uint8_t unk00[0x340];
    std::uint32_t unk340;
};
extern SaveLoadView* gBGSSaveLoadGame;

extern void* g_singleton219e588;
void Function63f650(void* a_arg1, void* a_arg2);  // RVA 0x63f650
void Function63f540(void* a_arg1, void* a_arg2);  // RVA 0x63f540

class ExtraPoison : public BSExtraData
{
public:
    virtual ~ExtraPoison() ;  // 00
    virtual bool IsNotEqual(const BSExtraData* a_rhs) const ;  // 02
    void SetPoison(AlchemyItem* a_poison);  // compared: 0x184b90

    AlchemyItem* poison;    // 10
    std::uint32_t count;    // 18
    std::uint32_t pad1C;    // 1C
};
static_assert(sizeof(ExtraPoison) == 0x20, "ExtraPoison size");
static_assert(offsetof(ExtraPoison, poison) == 0x10, "poison offset");
