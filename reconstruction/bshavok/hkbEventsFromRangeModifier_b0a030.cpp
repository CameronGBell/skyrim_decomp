// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names and sibling sources through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb0a030 hkbEventsFromRangeModifier::Func4_140A2E090
// CI hash: 0xb0a030 ?Func4_140A2E090@hkbEventsFromRangeModifier@@UEAAXXZ
// Adapted bodies: none.
#include "hkbEventsFromRangeModifier_b0a030.h"

// Start each event range with its previous activity cleared.
void hkbEventsFromRangeModifier::Func4_140A2E090()
{
    if (eventRanges) {
        const int count = eventRanges->eventData._size;
        SetArraySize(wasActiveInPreviousFrame, 0);
        ReserveExactly(wasActiveInPreviousFrame, count);
        SetSizeAndFill(wasActiveInPreviousFrame, count, hkBool(false));
    }
}
