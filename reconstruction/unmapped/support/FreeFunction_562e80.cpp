// Source exposure: mixed (pinned image listing and community headers, CrashLogger layouts and sibling names and code through the included declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x562e80 Function562e80
// CI hash: 0x562e80 ?Function562e80@@YAXPEAUController562e80@@PEAVTESForm@@PEAUTarget562e80@@@Z
// Adapted bodies: none
#include "FreeFunction_562e80.h"

// Use the reference as the hold point, falling back to a fixed location.
void Function562e80(Controller562e80* self, TESForm* form, Target562e80* target)
{
    const float minimum = g_minimum562e80;
    const float requested = target->Radius();
    const float radius = requested > minimum ? requested : minimum;
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> ref(target->Handle());
    HoldArea562e80* area = nullptr;
    if (ref) {
        area = new HoldArea562e80(self, ref.get(), radius);
    } else {
        Location562e80 location;
        location.position.x = g_origin562e80.x;
        location.position.y = g_origin562e80.y;
        location.position.z = g_origin562e80.z;
        location.space = nullptr;
        if (target->GetLocation(location)) {
            area = new HoldArea562e80(self, location, radius);
        }
    }
    if (area) {
        area->form = form;
        self->Add(area);
    }
}
