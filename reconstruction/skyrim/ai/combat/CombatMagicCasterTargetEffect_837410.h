// Source exposure: mixed (pinned image listing; executable RTTI; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCasterTargetEffect: EXE_RTTI
// CombatMagicCaster, inventoryItem, CombatInventoryItemMagic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function837410, CombatInventoryItemMagic::unk38, gFloat20a2a88, kResult4, kResult5, unk00: GUESS(low) STANDIN; partial views with only the members read here
#pragma once

#include <cstdint>

// A tuning value held in the image's data.
extern float gFloat20a2a88;

struct CombatInventoryItemMagic
{
    std::uint8_t unk00[0x38];  // 00
    float unk38;               // 38
};

// The compared function is slot 5 of the class's virtual table; this partial view declares it as a plain method.
class CombatMagicCasterTargetEffect
{
public:
    std::uint32_t Function837410() const;  // compared: 0x837410

    std::uint8_t unk00[0x10];                  // 00
    CombatInventoryItemMagic* inventoryItem;   // 10
};
