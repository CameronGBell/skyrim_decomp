// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x431c90 BSFaceGenKeyframeMultiple::Function431c90
// Adapted bodies: none
#include "BSFaceGenKeyframeMultiple_431c90.h"

// Returns true when the other keyframe differs in kind, size or any value.
bool BSFaceGenKeyframeMultiple::Function431c90(BSFaceGenKeyframeMultiple* a_other)
{
    if (!a_other) {
        return true;
    }
    if (!a_other->Unk_0C()) {
        return true;
    }
    if (a_other->type != type) {
        return true;
    }
    if (a_other->count != count) {
        return true;
    }
    for (std::uint32_t i = 0; i < count; ++i) {
        if (a_other->GetValue(i) != GetValue(i)) {
            return true;
        }
    }
    return false;
}
