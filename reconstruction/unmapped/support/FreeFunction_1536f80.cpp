// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1536f80 Function1536f80
// CI hash: 0x1536f80 ?Function1536f80@@YAXPEAUImageSpaceState1536f80@@AEBUImageSpaceBaseData@@@Z
// Adapted bodies: none.
#include "FreeFunction_1536f80.h"

// Copies new image space settings into the object and scales the tint colour by its amount.
void Function1536f80(ImageSpaceState1536f80* a_state, const ImageSpaceBaseData& a_data)
{
    a_state->baseData = a_data;
    a_state->unk98 = a_state->baseData.tint.amount;
    ScaleTint1536f80(a_state->baseData.tint.color, a_state->unk98);
}
