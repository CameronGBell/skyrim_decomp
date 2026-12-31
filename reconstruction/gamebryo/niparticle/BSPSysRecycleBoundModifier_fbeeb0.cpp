// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: reconstruction from the pinned image listing with the adapted assignment named below; the form follows the matched 0xfac6b0 (reconstruction/gamebryo/niparticle/NiPSysDragModifier_fac6b0.cpp).
// Adapted bodies: NiPoint3::operator=, in the header; see the sibling line cited there (CC0-1.0); NiPoint3 is in the included gamebryo/nimain/NiPoint3_f23b90.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfbeeb0 BSPSysRecycleBoundModifier::CreateClone
// CI hash: 0xfbeeb0 ?CreateClone@BSPSysRecycleBoundModifier@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); see the source cited in the header
#include "BSPSysRecycleBoundModifier_fbeeb0.h"

#include "bscore/AutoMemContext.h"

// Builds an empty object and copies this one into it.
NiObject* BSPSysRecycleBoundModifier::CreateClone(NiCloningProcess& a_cloning)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x42);
    BSPSysRecycleBoundModifier* clone = new BSPSysRecycleBoundModifier;
    CopyMembers(clone, a_cloning);
    clone->boundOffset = boundOffset;
    clone->boundExtent = boundExtent;
    return clone;
}
