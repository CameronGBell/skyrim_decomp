// Source exposure: mixed (the pinned image listing; an earlier draft included the Windows SDK's DirectXMath header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: CC0-1.0
// 0xfcbcb0 Objfcb910::Functionfcbcb0
// CI hash: 0xfcbcb0 ?Functionfcbcb0@Objfcb910@@QEAAXH@Z
// Adapted bodies: none
#include "Objfcb910_fcbcb0.h"

// Stores the kind in the w lane of the data vector.
void Objfcb910::Functionfcbcb0(int a_kind)
{
    unk20 = SetVectorW(unk20, LoadInt(a_kind));
}
