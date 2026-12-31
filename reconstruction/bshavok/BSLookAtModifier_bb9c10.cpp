// Source exposure: mixed (the pinned image listing and its run-time type information; through BSLookAtModifier_bb9c10.h, the sources named there; sibling source f4_decomp, only named by the origin check).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0xbb8750 (bshavok/BSLimbIKModifier_bb8750.cpp) and written from the pinned image listing.
// Labels: BSLookAtModifier_bb9c10.h.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbb9c10 BSLookAtModifier::BSLookAtModifier
// CI hash: 0xbb9c10 ??0BSLookAtModifier@@QEAA@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_c_f4.cpp:108 resembles BSLookAtModifier::BSLookAtModifier (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: the form of the constructor, from the merged unit 0xbb8750 (bshavok/BSLimbIKModifier_bb8750.cpp). The origin check reports BSLookAtModifier::BSLookAtModifier as similar to the sibling line above (CC0-1.0); that file was not opened and nothing was adapted from it.
#include "BSLookAtModifier_bb9c10.h"

// Sets a new object to its starting values.
BSLookAtModifier::BSLookAtModifier() :
    unk50(true),
    unk78(90.0f),
    unk7C(0.0f),
    unk80(false),
    unk84(0.05f),
    unk88(0.05f),
    unk8C(false),
    // the vector starts with all four lanes zero
    unk90(_mm_setzero_ps()),
    unkA0(false),
    unkA8(-1),
    unkB0(nullptr),
    unkB8(false),
    unkBC(0.0f),
    unkC0(0.0f),
    unkC4(0.0f),
    unkC8(0.0f),
    unkD0(nullptr)
{
    userData = 0;
}
