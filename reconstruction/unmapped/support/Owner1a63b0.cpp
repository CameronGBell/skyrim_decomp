// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x1a63b0 Owner1a63b0::Hide
// CI hash: 0x1a63b0 ?Hide@Owner1a63b0@@QEAAXXZ
#include "Owner1a63b0.h"

// Hides the held object, if there is a holder.
void Owner1a63b0::Hide()
{
    if (holder) {
        holder->object->flags |= NiAVObject::kHidden;
    }
}
