// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10647b0 Function10647b0
// CI hash: 0x10647b0 ?Function10647b0@@YAXPEAUSelector_10647b0@@H@Z
// Adapted bodies: none.
#include "FreeFunction_10647b0.h"

// Switch to a populated slot and apply the captured state to the new selection.
void Function10647b0(Selector_10647b0* selector, int index)
{
// NOTE: The caller must supply a nonnegative slot index.
    if (selector->selected != index && index < 2 && selector->slots[index]) {
        selector->selected = index;
        Snapshot_10647b0 snapshot;
        selector->methods->capture(selector, &snapshot, 0);
        Apply_10647b0(selector, Current_10647b0(selector), &snapshot);
    }
}
