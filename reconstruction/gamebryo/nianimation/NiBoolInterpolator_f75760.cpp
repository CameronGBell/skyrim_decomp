// Source exposure: mixed (community declarations and RTTI class names; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf75760 NiBoolInterpolator::CopyMembers
// CI hash: 0xf75760 ?CopyMembers@NiBoolInterpolator@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "NiBoolInterpolator_f75760.h"

// Copies the base members, then the value, the shared key data and the last key index.
void NiBoolInterpolator::CopyMembers(NiBoolInterpolator* a_dest, NiCloningProcess& a_cloning)
{
    NiKeyBasedInterpolator::CopyMembers(a_dest, a_cloning);
    a_dest->value = value;
    a_dest->boolData = boolData;
    a_dest->lastIndex = lastIndex;
}
