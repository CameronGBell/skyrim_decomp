// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing; the cited sibling body was read afterwards, for names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfe1270 BSPSysArrayEmitter::Add
// CI hash: 0xfe1270 ?Add@BSPSysArrayEmitter@@QEAAPEAVNiNode@@PEAVNiAVObject@@@Z
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_1_o2.cpp:903 BSPSysArrayEmitter::Add (read after drafting, for names)
#include "BSPSysArrayEmitter_fe1270.h"

// Adds a qualifying object to the emitter's particle-source list; returns it as an NiNode unless it is the emitter's own object.
NiNode* BSPSysArrayEmitter::Add(NiAVObject* apObject)
{
    NiNode* node = nullptr;
    if (apObject) {
        node = apObject->AsNode();
        if (apObject == pEmitterObj) {
            return nullptr;
        }
        if (IsParticleSource(apObject, node)) {
            aObjects.Add(NiPointer<NiAVObject>(apObject));
        }
    }
    return node;
}
