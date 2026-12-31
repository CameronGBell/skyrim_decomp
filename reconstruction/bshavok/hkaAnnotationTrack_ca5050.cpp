// Source exposure: mixed (the sibling decompilation; the pinned image listing and its run-time type information; through bshavok/hkaAnimation_c49ca0.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141a80000_4_f4.cpp:275 (read; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xca5050 hkaAnnotationTrack::hkaAnnotationTrack
// Adapted bodies: none.
// hkaAnnotationTrack, trackName, annotations: declared in bshavok/hkaAnimation_c49ca0.h, labelled there
// a_other: GUESS(low)

#include "hkaAnnotationTrack_ca5050.h"

// Copies the name, then the list of notes.
hkaAnnotationTrack::hkaAnnotationTrack(const hkaAnnotationTrack& a_other) :
    trackName(a_other.trackName)
{
    annotations.assign(a_other.annotations);
}
