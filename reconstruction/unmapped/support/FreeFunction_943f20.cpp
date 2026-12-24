// Source exposure: mixed (community declarations: CommonLibSSE-NG and the Address Library database; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the same script-callback shape as the matched twin at 0x953450, with this handler's own flag offset
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x943f20 Function943f20
// CI hash: 0x943f20 ?Function943f20@@YAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: Function943f20, the same body as MagicMenu::OnSetEquipHand at 0x953450 (skyrim/interface/MagicMenu_953450.cpp)
#include "FreeFunction_943f20.h"

namespace {

// The script passes the hand to equip into: zero for the right hand, one for the left.
constexpr double kRightHandPick = 0.0;
constexpr double kLeftHandPick = 1.0;

}  // namespace

// Pick the equip slot named by the first numeric argument when the handler flag is set; without a flag or a number, pass no slot. A number other than zero or one does nothing.
void Function943f20(const FxDelegateArgs& a_callArgs)
{
    EquipMenu943f20* const menu = static_cast<EquipMenu943f20*>(a_callArgs._handler);
    if (menu->unk80 && a_callArgs._numArgs > 0 && a_callArgs._args[0].IsNumber()) {
        const double handPick = a_callArgs._args[0].GetNumber();
        if (handPick == kRightHandPick) {
            menu->ApplyEquipHand945bf0(BGSDefaultObjectManager::GetRightHandEquip());
        } else if (handPick == kLeftHandPick) {
            menu->ApplyEquipHand945bf0(BGSDefaultObjectManager::GetLeftHandEquip());
        }
    } else {
        menu->ApplyEquipHand945bf0(nullptr);
    }
}
