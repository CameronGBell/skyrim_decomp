// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names; a location in the FO4 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141710000_d_o2.cpp:1105 resembles BGSGamebryoSequenceGenerator::BGSGamebryoSequenceGenerator (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbaf300 BGSGamebryoSequenceGenerator::BGSGamebryoSequenceGenerator
// CI hash: 0xbaf300 ??0BGSGamebryoSequenceGenerator@@QEAA@XZ
// Adapted bodies: none
#include "BGSGamebryoSequenceGenerator_baf300.h"

// Sets a new object to its starting values.
BGSGamebryoSequenceGenerator::BGSGamebryoSequenceGenerator() :
    unk48(nullptr),
    unk50(0),
    unk54(1.0f),
    unk68(-FLT_MAX),
    unk6C(0),
    unk6D(1)
{
    userData = 0;
}
