// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x81afe0 Function81afe0
// Adapted bodies: none.
#include "FreeFunction_81afe0.h"

// Notify the manager of a nearby selection in a group with multiple entries.
void Function81afe0(Group81afe0* group, Subject81afe0* subject)
{
    if (group->count > 1) {
        auto* selected = Select81afe0(group, subject->GetPosition81afe0(), subject, g_radius81afe0);
        if (selected) {
            Notify81afe0(g_manager81afe0, selected, subject, 3, 37, true, nullptr);
        }
    }
}
