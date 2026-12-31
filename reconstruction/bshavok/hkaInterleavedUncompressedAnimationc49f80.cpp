// Source exposure: mixed (the sibling decompilation; the pinned image listing and its run-time type information; through bshavok/hkaAnimation_c49ca0.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fa0000_1_f4.cpp:30 (read; the function was identified by it; no text was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xc49f80 hkaInterleavedUncompressedAnimationc49f80::hkaInterleavedUncompressedAnimationc49f80
// Adapted bodies: none.
// hkaInterleavedUncompressedAnimationc49f80: EXE_RTTI STANDIN; hkaInterleavedUncompressedAnimation under a name of its own, because the merged partial views of that class differ
// hkaInterleavedUncompressedAnimation::hkaInterleavedUncompressedAnimation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// transforms, floats: GUESS(low) STANDIN; the names the merged header bshavok/hkaInterleavedUncompressedAnimationc4ab50.h uses
// a_other: GUESS(low)

#include "hkaInterleavedUncompressedAnimationc49f80.h"

// Copies the base and then both lists of frames.
hkaInterleavedUncompressedAnimationc49f80::hkaInterleavedUncompressedAnimationc49f80(const hkaInterleavedUncompressedAnimationc49f80& a_other) :
    hkaAnimation(a_other)
{
    transforms = a_other.transforms;
    floats = a_other.floats;
}
