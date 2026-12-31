// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: reconstruction using cited declarations and stand-in layouts; see Adapted bodies.
// Adapted bodies: NiPointer::~NiPointer, treated as adapted: the origin check reports similarity to the sibling bodies cited below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCasterOffensive: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiPointer, CombatObject, CombatMagicCaster, CombatInventoryItemMagic, MagicItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DeleteThis, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DecRef, inventoryItem, magicItem, ptr, unk0C, unk20: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>
#include "NiRefObject_83def0.h"

class CombatMagicCasterOffensive : public CombatMagicCaster
{
public:
    CombatMagicCasterOffensive();
    ~CombatMagicCasterOffensive() override {}
    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(CombatMagicCasterOffensive) == 0x30, "CombatMagicCasterOffensive size");
