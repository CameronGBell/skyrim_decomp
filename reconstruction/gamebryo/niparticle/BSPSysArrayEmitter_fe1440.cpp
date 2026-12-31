// Source exposure: mixed (the public Fallout 4 sibling decompilation, community declarations, CrashLogger PDB names and run-time type names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the test of an object and its listing are the inline members of the merged BSPSysArrayEmitter_fe1270.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfe1440 BSPSysArrayEmitter::AddTree
// CI hash: 0xfe1440 ?AddTree@BSPSysArrayEmitter@@QEAAXPEAVNiAVObject@@@Z
// Adapted bodies: none
// node, children, i: GUESS(low)
#include "BSPSysArrayEmitter_fe1440.h"

// Lists an object and everything below it as sources of particles, where they are sources. The emitter's own object is left out, with
// what is below it.
void BSPSysArrayEmitter::AddTree(NiAVObject* a_object)
{
    if (!a_object) {
        return;
    }
    NiNode* const node = a_object->AsNode();
    if (a_object == pEmitterObj) {
        return;
    }
    if (IsParticleSource(a_object, node)) {
        aObjects.Add(NiPointer<NiAVObject>(a_object));
    }
    if (node) {
        const NiTArrayfa3e90<NiAVObject>& children = node->children;
        for (std::uint32_t i = children.size; i != 0;) {
            --i;
            AddTree(children.base[i].get());
        }
    }
}
