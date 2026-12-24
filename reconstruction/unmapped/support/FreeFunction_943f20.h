// Source exposure: mixed (community declarations: CommonLibSSE-NG and the Address Library database; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the same script-callback shape as the matched twin at 0x953450, with this handler's own flag offset
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function943f20, EquipMenu943f20, ApplyEquipHand945bf0, unk00, unk80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/interface/MagicMenu_953450.h"

static_assert(0x18 == sizeof(GFxValue), "one script value");

class EquipMenu943f20 : public FxDelegateHandler
{
public:
    void ApplyEquipHand945bf0(BGSEquipSlot* a_handSlot);

    std::uint8_t unk00[0x80];  // 00, unknown region
    std::uint8_t unk80;        // 80, enables the argument check
};
static_assert(offsetof(EquipMenu943f20, unk80) == 0x80, "EquipMenu943f20::unk80 offset");

// Script callback: picks the equip slot named by the first argument; without a number, no slot; a number other than zero or one does nothing.
void Function943f20(const FxDelegateArgs& a_callArgs);  // compared: 0x943f20
