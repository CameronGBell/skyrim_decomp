// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::SpellHasKeyword: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESBoundObject, TESFullName, BGSKeywordForm, MagicItem, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; MagicItem derives from TESBoundObject, TESFullName and BGSKeywordForm, which puts the keyword form at 0x40 (RE/M/MagicItem.h)
// FormType, FormType::ActorCharacter, TESForm::formType, Actor::selectedSpells, BGSKeywordForm::HasKeyword, BGSKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A (RE/T/TESForm.h), selectedSpells at 0x1C8 for this runtime (RE/A/Actor.h), HasKeyword in vtable slot 0x04 (RE/B/BGSKeywordForm.h)
// TESForm::unk08, TESForm::unk1B, TESBoundObject::unk20, TESFullName::unk08, Actor::unk020, Slot01, Slot02, Slot03, g_format1838890, a_thisObj, a_param1, a_param2, a_result, actor, spell: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script.h"

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESFullName
{
public:
    virtual ~TESFullName();  // 00

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class BGSKeyword;

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();                         // 00
    virtual void Slot01();                             // 01
    virtual void Slot02();                             // 02
    virtual void Slot03();                             // 03
    virtual bool HasKeyword(const BGSKeyword*) const;  // 04
};

class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
};

class TESObjectREFR : public TESForm
{
};

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk020[0x1A8];      // 020
    MagicItem*   selectedSpells[4];  // 1C8
};
static_assert(offsetof(Actor, selectedSpells) == 0x1C8, "Actor::selectedSpells offset");

extern const char g_format1838890[];

class ConditionFunctions
{
public:
    static bool SpellHasKeyword(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);
};
