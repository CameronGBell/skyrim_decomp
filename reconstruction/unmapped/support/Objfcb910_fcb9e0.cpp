// Source exposure: mixed (the pinned image listing; an earlier draft included the Windows SDK's DirectXMath header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: CC0-1.0
// 0xfcb9e0 Objfcb910::Objfcb910
// CI hash: 0xfcb9e0 ??0Objfcb910@@QEAA@AEBUObjfcb910Base@@AEBT__m128@@1H@Z
// Adapted bodies: none
#include "Objfcb910_fcb9e0.h"

// Builds an entry of the given kind from the two leading vectors.
Objfcb910::Objfcb910(const Objfcb910Base& a_base, const __m128& a_data, const __m128& a_extra,
    int a_kind)
    : Objfcb910Base(a_base)
{
    Init(&a_data, &a_extra, a_kind);
}
