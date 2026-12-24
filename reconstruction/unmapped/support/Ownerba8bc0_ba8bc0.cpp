// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xba8bc0 Ownerba8bc0::Ownerba8bc0
// Adapted bodies: none.
// CI hash: 0xba8bc0 ??0Ownerba8bc0@@QEAA@PEAX0@Z
#include "Ownerba8bc0_ba8bc0.h"

// Builds the base part, then sets the default count, the default rate, a zero value, the empty list and the two arguments.
Ownerba8bc0::Ownerba8bc0(void* a_first, void* a_second) :
    unk38(kDefaultCount),
    unk3C(kDefaultRate),
    unk40(0.0f),
    unk58(a_first),
    unk60(a_second)
{
}
