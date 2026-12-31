// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: declarations and small inline members
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSEntryPointFunctionDataActivateChoice, BGSEntryPointFunctionData, ~BGSEntryPointFunctionData, GetType, FunctionType, LoadFunctionData, ResolveForms, Unk_04, Unk_05, SetPerk, GetPerk, a_perk, label, perk, appliedSpell, flags1, flags2, BGSPerk, SpellItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LocalizedString, LoadLocalizedString, ChoiceFlags, flags, unk24: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"

class BGSPerk;
class SpellItem;

class BGSEntryPointFunctionData
{
public:
    enum class FunctionType;

    virtual ~BGSEntryPointFunctionData();                        // 00
    virtual FunctionType  GetType() const = 0;                   // 01
    virtual bool          LoadFunctionData(TESFile* a_mod) = 0;  // 02
    virtual void          ResolveForms(TESFile* a_mod);          // 03
    virtual void          Unk_04();                              // 04
    virtual std::uint16_t Unk_05();                              // 05
    virtual void          SetPerk(BGSPerk* a_perk);              // 06
    virtual BGSPerk*      GetPerk();                             // 07
};
static_assert(sizeof(BGSEntryPointFunctionData) == 0x8, "BGSEntryPointFunctionData size");

// guess: a text that a file may name by its number in the string tables.
class LocalizedString : public BSFixedString
{
public:
    void LoadLocalizedString(TESFile* a_mod);  // callee at 0x20d450
};

class BGSEntryPointFunctionDataActivateChoice : public BGSEntryPointFunctionData
{
public:
    // The flags as the file has them.
    struct ChoiceFlags
    {
        std::uint16_t flags1;  // 00
        std::uint16_t flags2;  // 02
    };

    FunctionType  GetType() const override;                   // 01
    bool          LoadFunctionData(TESFile* a_mod) override;  // 02, compared: 0x38e810
    void          ResolveForms(TESFile* a_mod) override;      // 03
    std::uint16_t Unk_05() override;                          // 05
    void          SetPerk(BGSPerk* a_perk) override;          // 06
    BGSPerk*      GetPerk() override;                         // 07

    LocalizedString label;         // 08
    BGSPerk*        perk;          // 10
    SpellItem*      appliedSpell;  // 18
    ChoiceFlags     flags;         // 20
    std::uint32_t   unk24;         // 24
};
static_assert(sizeof(BGSEntryPointFunctionDataActivateChoice) == 0x28, "BGSEntryPointFunctionDataActivateChoice size");
