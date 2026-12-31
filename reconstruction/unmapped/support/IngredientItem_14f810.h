// Source exposure: mixed (the pinned image listing; the fo4-private sibling and community declarations through IngredientItem_14f400.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function14f810, a_item, a_other: GUESS(low)
// IngredientItem, TESForm, data, costOverride, flags, formType: from skyrim_shared/magic/IngredientItem_14f400.h, labelled there
#pragma once

#include <cstddef>

#include "../../skyrim_shared/magic/IngredientItem_14f400.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Tells whether the item data of the two forms differs. guess: a member of IngredientItem in the original.
bool Function14f810(const IngredientItem* a_item, const TESForm* a_other);  // compared: 0x14f810
