// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Cookbook: 0x18a8c0 16, 40, 48
// 0x18a8c0 ExtraAttachedArrows3D::Function18a8c0
// Adapted bodies: none
#include "ExtraAttachedArrows3D_18a8c0.h"

// Tests whether bit a_bit is set in a_flags.
static inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Returns whether the fade node should be treated as hidden due to fade settings and zero alpha.
static inline bool ShouldHide(ArrowFadeNode* a_node)
{
    return a_node && !TestBit(a_node->flags, 15) && g_fadeEnabled && a_node->alpha <= 0.0f;
}

// Returns false when the attached arrow node is faded out or flagged at full opacity; otherwise returns true.
bool ExtraAttachedArrows3D::Function18a8c0()
{
    ArrowFadeNode* node = target ? target->GetFadeNode() : nullptr;
    if (ShouldHide(node)) {
        return false;
    }
    if (node && (node->flags2 & 1)) {
        return node->alpha != 1.0f;
    }
    return true;
}
