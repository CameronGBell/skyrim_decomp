// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14eaf0 IngredientItem::ctor
// CI hash: 0x14eaf0 ??0IngredientItem@@QEAA@XZ
// Adapted bodies: none.
#include "IngredientItem_14eaf0.h"

// Set the ingredient form type and default value before initializing effects.
IngredientItem::IngredientItem()
{
    formType = 30;
// NOTE: The original resets the value again after setting the form type.
    data.value = -1;
    initializeEffects();
}
