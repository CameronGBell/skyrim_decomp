// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; menu, script value, array and inventory entry declarations come from the included merged headers; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x9222d0 Function9222d0
#include "FreeFunction_9222d0.h"

#include <cstring>

// True when the script value holds a number.
static inline bool IsNumber_9222d0(const GFxValue& a_value)
{
    return (a_value._type & GFxValue::kTypeMask) == GFxValue::kNumber;
}

// Returns the active storage buffer for the selected ingredient index array.
static inline const std::uint32_t* GetSelectedData_9222d0(const SelectedIndexArray& a_selected)
{
    return a_selected.isLocal ? a_selected.local : static_cast<const std::uint32_t*>(a_selected.heap);
}

// Rebuilds the alchemy ingredient list and optionally restores the previously selected ingredients.
void Function9222d0(CraftingSubMenus::AlchemyMenu* a_menu, bool a_preserveSelection)
{
    TESBoundObject* savedObjects[3];
    std::memset(savedObjects, 0, sizeof(savedObjects));
    const std::uint32_t savedCount = a_preserveSelection ? a_menu->selectedIndexes.size() : 0;

    for (std::uint32_t i = 0; i < 3; ++i) {
        if (i >= savedCount) {
            break;
        }
        const std::uint32_t idx = GetSelectedData_9222d0(a_menu->selectedIndexes)[i];
        savedObjects[i] = a_menu->ingredientEntries[idx].ingredient->object;
    }

    a_menu->craftingMenu.Invoke(g_method1_9222d0, nullptr, nullptr, 0);

    GFxValue prevResult;
    a_menu->craftingMenu.Invoke(g_method2_9222d0, &prevResult, nullptr, 0);

    a_menu->Function920fd0();

    std::uint32_t newIndices[3];
    std::memset(newIndices, 0, sizeof(newIndices));
    std::uint32_t foundCount = 0;
    for (std::uint32_t i = 0; i < savedCount; ++i) {
        if (savedObjects[i]) {
            for (std::uint32_t j = 0; j < a_menu->ingredientEntries.size(); ++j) {
                if (a_menu->ingredientEntries[j].ingredient->object == savedObjects[i]) {
                    newIndices[i] = j;
                    ++foundCount;
                }
            }
        }
    }

    if (savedCount == foundCount) {
        for (std::uint32_t i = 0; i < savedCount; ++i) {
            SelectIngredient_9254b0(a_menu, newIndices[i]);
        }
    }

    GFxValue curResult;
    a_menu->craftingMenu.Invoke(g_method2_9222d0, &curResult, nullptr, 0);

    const bool changed = (savedCount != foundCount) ||
                         (IsNumber_9222d0(prevResult) && IsNumber_9222d0(curResult) &&
                          prevResult._value.number != curResult._value.number);
    GFxValue arg(changed);
    a_menu->craftingMenu.Invoke(g_method3_9222d0, nullptr, &arg, 1);

    UpdateCraftingState_9278f0(a_menu);
    a_menu->craftingMenu.Invoke(g_method4_9222d0, nullptr, nullptr, 0);
    UpdateIngredientList_918ac0(a_menu, a_menu->ingredientEntries, false);
}
