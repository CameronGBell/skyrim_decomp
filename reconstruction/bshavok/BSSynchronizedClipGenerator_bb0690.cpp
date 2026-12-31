// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, community declarations, sibling symbol map and sibling similarities through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbb0690 BSSynchronizedClipGenerator::BSSynchronizedClipGenerator
// Adapted bodies: none.
#include "BSSynchronizedClipGenerator_bb0690.h"

// Copy the clip settings and clone the child for the destination graph.
BSSynchronizedClipGenerator::BSSynchronizedClipGenerator(const BSSynchronizedClipGenerator& a_source, hkbBehaviorGraph& a_graph) :
    hkbGenerator(a_source),
    unk50(nullptr),
    unk58(a_source.unk58),
    unk60(a_source.unk60),
    unk64(a_source.unk64),
    unk68(a_source.unk68),
    unk6C(a_source.unk6C),
    unk6D(a_source.unk6D),
    unk6E(a_source.unk6E),
    unk70(a_source.unk70),
    unk80(a_source.unk80),
    unkB0(a_source.unkB0),
    unkE0(a_source.unkE0),
    unk110(a_source.unk110),
    unk118(nullptr),
    unk120(nullptr),
    unk128(a_source.unk128),
    unk12A(a_source.unk12A),
    unk12B(a_source.unk12B),
    unk12C(a_source.unk12C)
{
    if (a_source.unk50) {
        unk50 = a_source.unk50->CloneNode(a_graph);
    }
}
