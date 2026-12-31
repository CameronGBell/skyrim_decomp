// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x10c0c60 bhkSpringAction::Slot35
// Adapted bodies: none.
#include "bhkSpringAction_10c0c60.h"

// Resizes the two vectors of the settings when the clone gets another scale, then lets the base class copy the bodies.
void bhkSpringAction::Slot35(bhkBinaryAction* a_clone, NiCloningProcess& a_cloning)
{
    bhkSpringActionSettings* const settings = static_cast<bhkSpringActionSettings*>(GetSettings(*this));
    const float scale = a_cloning.scale;
    if (scale != 1.0f) {
        settings->unk20 *= scale;
        settings->unk30 *= scale;
    }
    bhkBinaryAction::Slot35(a_clone, a_cloning);  // callee at 0x10edb40
}
