// Source exposure: mixed (community headers; CrashLogger PDB names; sibling decompilation; the pinned image listing; and through TESObjectREFR_1d9d90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing and the accepted declarations of this repository.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3037b0 TESObjectREFR::Function3037b0
// CI hash: 0x3037b0 ?Function3037b0@TESObjectREFR@@QEAAXXZ
// Labels: in the header of this unit.
// Adapted bodies: none.
#include "TESObjectREFR_3037b0.h"

// 0x3037b0
// Every reference of the extra data's list is attached, with its own 3D, to one named node of this reference's 3D.
void TESObjectREFR::Function3037b0()
{
    const BSSimpleList<ObjectRefHandle>* const list = extraList.Function165e20();
    // A list of one node without a handle holds nothing.
    if (!list || (!list->next && list->item.handle == 0)) {
        return;
    }
    NiAVObject* const object = GetObjectByName(Get3D2(), BSFixedString(g_nodeName207bcf8));
    if (!object) {
        return;
    }
    NiNode* const node = object->AsNode();
    if (!node) {
        return;
    }
    for (const BSSimpleList<ObjectRefHandle>* link = list; link;) {
        const RefPtr17ed00 ref(link->item);
        if (ref) {
            AttachToNode3044d0(node, ref.get(), ref->Get3D2());
        }
        link = link->next;
    }
}
