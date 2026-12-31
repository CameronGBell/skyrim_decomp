// Source exposure: mixed (community declarations and the pinned image listing; the included skyrim_shared/perks/BGSEntryPointFunctionData.h, bscore/ByteOrder.h, labelled there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/perks/BGSEntryPointFunctionData.h for
// BGSEntryPointFunctionData.
// BGSEntryPointFunctionDataSpellItem, BGSEntryPointFunctionDataSpellItem::Function38e4d0, BGSEntryPointFunctionDataSpellItem::GetType, BGSEntryPointFunctionDataSpellItem::LoadFunctionData, BGSEntryPointFunctionDataSpellItem::ResolveForms: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFileView38e4d0, field2A0, flag2E9, Func1cdd10_38e4d0, FunctionType38e4d0, field08: GUESS(low); offsets as the code uses them
// ByteOrder, Swap: from bscore/ByteOrder.h, labelled there
// BGSEntryPointFunctionData: from skyrim_shared/perks/BGSEntryPointFunctionData.h, labelled there
// unk00, unk2A4, a_mod, a_form, a_file, a_out, a_size: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/perks/BGSEntryPointFunctionData.h"
#include "../../bscore/ByteOrder.h"

class TESFile;

enum class FunctionType38e4d0 : std::uint32_t
{
};

struct TESFileView38e4d0
{
    std::uint8_t unk00[0x2A0];
    std::uint32_t field2A0; // 2A0
    std::uint8_t unk2A4[0x45];
    std::uint8_t flag2E9; // 2E9
};
static_assert(offsetof(TESFileView38e4d0, field2A0) == 0x2A0, "field2A0 offset");
static_assert(offsetof(TESFileView38e4d0, flag2E9) == 0x2E9, "flag2E9 offset");

void Func1cdd10_38e4d0(TESFileView38e4d0* a_file, std::uint32_t* a_out, std::uint32_t a_size);

class BGSEntryPointFunctionDataSpellItem : public BGSEntryPointFunctionData
{
public:
    virtual FunctionType38e4d0 GetType() const;        // 01
    virtual bool LoadFunctionData(TESFile* a_mod);     // 02
    virtual void ResolveForms(TESFile* a_form);        // 03
    bool Function38e4d0(TESFileView38e4d0* a_file);    // compared: 0x38e4d0

    std::uint64_t field08; // 08
};
static_assert(sizeof(BGSEntryPointFunctionDataSpellItem) == 0x10, "BGSEntryPointFunctionDataSpellItem size");
