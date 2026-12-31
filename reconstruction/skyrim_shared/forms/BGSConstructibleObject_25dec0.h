// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSConstructibleObject, Load, requiredItems, conditions, createdItem, benchKeyword, numConstructed, unk54, TESCondition, TESConditionItem, head, BGSKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadConditions: GUESS(low); as skyrim_shared/forms/BGSMessage_3237c0.h declares it
// unk52: GUESS(low)
// BGSConstructibleObject::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESContainer_25dec0.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

class BGSKeyword;
class TESConditionItem;

class TESCondition
{
public:
    void LoadConditions(TESFile* a_mod);  // callee at 0x4a6870

    TESConditionItem* head;  // 00
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

class BGSConstructibleObject : public TESForm
{
public:
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x25dec0

    TESContainer  requiredItems;   // 20
    TESCondition  conditions;      // 38
    TESForm*      createdItem;     // 40
    BGSKeyword*   benchKeyword;    // 48
    std::uint16_t numConstructed;  // 50
    std::uint16_t unk52;           // 52
    std::uint32_t unk54;           // 54
};
static_assert(sizeof(BGSConstructibleObject) == 0x58, "BGSConstructibleObject size");
