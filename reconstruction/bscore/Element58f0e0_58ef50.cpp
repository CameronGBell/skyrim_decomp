// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; the element and its text class come from the included headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x58ef50 Element58f0e0::operator=
// CI hash: 0x58ef50 ??4Element58f0e0@@QEAAAEAU0@AEBU0@@Z
// Labels: in this unit's header and in the header it includes.
// Adapted bodies: none in this file
#include "Element58f0e0_58ef50.h"

// Copies both numbers and both texts.
Element58f0e0& Element58f0e0::operator=(const Element58f0e0& a_other)
{
    unk00 = a_other.unk00;
    unk04 = a_other.unk04;
    unk08 = a_other.unk08;
    unk18 = a_other.unk18;
    return *this;
}
