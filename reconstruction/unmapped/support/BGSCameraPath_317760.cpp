// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x317760 BGSCameraPath::DetachFromParent
// Adapted bodies: none.
#include "BGSCameraPath_317760.h"

// Removes this camera path from its parent or default list and transfers sibling50.
void BGSCameraPath::DetachFromParent()
{
    PathList317760* list = parent48 ? parent48->children40 : g_pathManager317760->GetDefaultList3182F0();
    if (!list) {
        return;
    }

    const std::uint32_t idx = list->Find24AEA0(this);
    if (idx == static_cast<std::uint32_t>(-1)) {
        return;
    }

    if (idx < list->capacity14) {
        BGSCameraPath* old = list->data08[idx];
        list->data08[idx] = nullptr;
        if (old) {
            --list->count18;
        }
        if (idx == list->capacity14 - 1) {
            --list->capacity14;
        }
    }

    list->Compact24AF00();
    parent48 = nullptr;

    BGSCameraPath* replacement = list->data08[idx];
    if (replacement) {
        replacement->sibling50 = sibling50;
        sibling50 = nullptr;
    }
}
