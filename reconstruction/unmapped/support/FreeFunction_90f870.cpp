// Source exposure: mixed (community headers; Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; IsItemTooHeavy in the header is adapted from sibling via DisableHeavyItemsFunc_90f7d0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x90f870 Function90f870
// Adapted bodies: none in this file; FreeFunction_90f870.h adapts Filter_90f870::IsItemTooHeavy from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b00000_9_o2.cpp:420 (CC0-1.0) via skyrim/interface/DisableHeavyItemsFunc_90f7d0.cpp.
#include "FreeFunction_90f870.h"

// Updates item enabled and equip-state properties on a Scaleform item object based on weight capacity.
std::uint32_t Function90f870(const Filter_90f870* a_self, ItemData_90f870* a_item)
{
    const bool    isPrimary = IsPrimary_90f870(GetCategory_90f870(a_item));
    GFxValue      prop;
    std::uint32_t validAmount;

    const bool enabled = !a_self->IsItemTooHeavy(a_item->entry08->form00, 1u, isPrimary, validAmount);
    SetBoolean_90f870(prop, enabled);
    a_item->obj18.SetMember(g_enabledName_90f870, prop);

    std::uint32_t equipState;
    {
        GFxValue stateVal;
        a_item->obj18.GetMember(g_equipStateName_90f870, &stateVal);
        equipState = ((stateVal.type & GFxValue::kTypeMask) == GFxValue::kNumber)
                         ? static_cast<std::uint32_t>(stateVal.number)
                         : 0u;
    }

    if (isPrimary && !a_self->flag10 && equipState >= 2u && equipState <= 4u) {
        prop.SetNumber(1.0);
        a_item->obj18.SetMember(g_equipStateName_90f870, prop);
    }

    return 1u;
}
