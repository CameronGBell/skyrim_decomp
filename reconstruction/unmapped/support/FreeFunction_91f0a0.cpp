// Source exposure: mixed (the pinned image listing; community declarations and sibling source through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x91f0a0 Function91f0a0
// CompareSoulValue, left, right, leftValue, rightValue: GUESS(low)
#include "FreeFunction_91f0a0.h"

#include <cstring>

// Negative when a_left has the greater soul.
static inline std::int32_t CompareSoulValue(const InventoryEntry228bc0* a_left, const InventoryEntry228bc0* a_right)
{
    const std::int32_t leftValue = a_left->GetSoulValue();
    const std::int32_t rightValue = a_right->GetSoulValue();
    return rightValue - leftValue;
}

// Orders two items by kind; soul gems by the greater soul, everything else by name.
std::int32_t Function91f0a0(InventoryItem91f0a0* const* a_left, InventoryItem91f0a0* const* a_right)
{
    const InventoryItem91f0a0* left = *a_left;
    const InventoryItem91f0a0* right = *a_right;
    if (left->kind < right->kind) {
        return -1;
    }
    if (left->kind > right->kind) {
        return 1;
    }
    // NOTE: original tests both kinds here, although they are equal after the two returns above.
    if (left->kind == InventoryItem91f0a0::kSoulGemKind && right->kind == InventoryItem91f0a0::kSoulGemKind) {
        return CompareSoulValue(left->entry, right->entry);
    }
    return std::strcmp(left->GetName(), right->GetName());
}
