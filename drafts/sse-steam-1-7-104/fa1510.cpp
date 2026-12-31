// Near miss: 76.64% | callee-missing
// Source exposure: mixed (community declarations; CrashLogger PDB names and sizes; the pinned image listing and its RTTI names; sibling decompilations named only through the origin check's resemblance report, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_5_f4.cpp:115 resembles NiPSysMeshUpdateModifier::CopyMembers (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfa1510 NiPSysMeshUpdateModifier::CopyMembers
// CI hash: 0xfa1510 ?CopyMembers@NiPSysMeshUpdateModifier@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// Adapted bodies: none known.
#include "include/fa1510/NiPSysMeshUpdateModifier_fa1510.h"

// Copies the base members, then clones every mesh into the same slot of the destination's array.
void NiPSysMeshUpdateModifier::CopyMembers(NiPSysMeshUpdateModifier* a_dest, NiCloningProcess& a_cloning)
{
    NiPSysModifier::CopyMembers(a_dest, a_cloning);

    for (unsigned int i = 0; i < meshes.GetSize(); ++i) {
        NiAVObject* mesh = meshes.GetAt(i);
        if (mesh) {
            NiAVObject* clone = static_cast<NiAVObject*>(mesh->CreateClone(a_cloning));
            NiPointer<NiAVObject> previous;
            if (i < a_dest->meshes.GetSize()) {
                a_dest->meshes.ExchangeAt(i, clone, previous);
            } else {
                a_dest->meshes.SetAtGrow(i, clone);
            }
        }
    }
}
