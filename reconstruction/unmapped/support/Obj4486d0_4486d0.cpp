// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x4486d0 Obj4486d0::Function4486d0
// CI hash: 0x4486d0 ?Function4486d0@Obj4486d0@@QEAA_NXZ
// Adapted bodies: none
#include "Obj4486d0_4486d0.h"

// Says whether the handle is alive and the object has either of its two targets.
bool Obj4486d0::Function4486d0()
{
    if (!IsHandleAlive(handle)) {
        return false;
    }
    return Unk_09() != nullptr || Unk_08() != nullptr;
}
