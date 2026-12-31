// Source exposure: mixed (the pinned image listing and its run-time type information; through BSLookAtModifier_bba2e0.h and bshavok/hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names, labelled there).
// Code origin: the bodies named under Adapted bodies are adapted from merged units; the rest is read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbba2e0 BSLookAtModifier::BSLookAtModifier
// CI hash: 0xbba2e0 ??0BSLookAtModifier@@QEAA@AEBV0@@Z
// Adapted bodies: AssignBones, from hkArray::assign (reconstruction/bshavok/hkReferencedObject_af3a50.h, merged).
#include "BSLookAtModifier_bba2e0.h"

// Copies the settings and both arrays of bones; what the other one keeps in its last member is not taken over.
BSLookAtModifier::BSLookAtModifier(const BSLookAtModifier& a_other) :
    hkbModifier(a_other),
    unk50(a_other.unk50),
    unk78(a_other.unk78),
    unk7C(a_other.unk7C),
    unk80(a_other.unk80),
    unk84(a_other.unk84),
    unk88(a_other.unk88),
    unk8C(a_other.unk8C),
    unk90(a_other.unk90),
    unkA0(a_other.unkA0),
    unkA8(a_other.unkA8),
    unkB8(a_other.unkB8),
    unkBC(a_other.unkBC),
    unkC0(a_other.unkC0),
    unkC4(a_other.unkC4),
    unkC8(a_other.unkC8),
    unkD0(nullptr)
{
    userData = 0;  // a copy starts without user data
    AssignBones(unk58, a_other.unk58);
    AssignBones(unk68, a_other.unk68);
}
