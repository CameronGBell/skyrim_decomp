// Source exposure: mixed (the pinned image listing; the fo4-private sibling and community declarations through IngredientItem_14f400.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14f810 Function14f810
// CI hash: 0x14f810 ?Function14f810@@YA_NPEBVIngredientItem@@PEBVTESForm@@@Z
// Adapted bodies: none
#include "IngredientItem_14f810.h"

// A form that is missing or of another type counts as different.
bool Function14f810(const IngredientItem* a_item, const TESForm* a_other)
{
    bool same = a_other && a_item->formType == a_other->formType;
    const IngredientItem* const other = same ? static_cast<const IngredientItem*>(a_other) : nullptr;
    if (other) {
        same = a_item->data.costOverride == other->data.costOverride && a_item->data.flags == other->data.flags;
    }
    return !same;
}
