// Source exposure: mixed (Fallout 3 sibling; FO4 PDB; community headers; compared functions from the pinned image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// LocalMapCamera, maxExtent, minExtent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetExtents: SYMBOLS(fo4-pdb)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380; former NiPoint3 assignment
// unk00: GUESS(low); the TESCamera base, not modelled
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); credit for the former assignment. The current body comes from gamebryo/nimain/NiPoint3_2dfa60.h.
// Adapted bodies: The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

// kLocalMapExtentZBias: GUESS(low); a constant read from the image data section
extern const float kLocalMapExtentZBias;

class LocalMapCamera
{
public:
    void SetExtents(const NiPoint3& a_max, const NiPoint3& a_min);

    unsigned char unk00[0x38];
    NiPoint3 maxExtent;
    NiPoint3 minExtent;
};
static_assert(offsetof(LocalMapCamera, minExtent) == 0x44, "minExtent offset");
