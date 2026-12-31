// Source exposure: mixed (pinned image, sibling bodies and community declarations through the included headers).
// Code origin: instantiates the array code in gamebryo/nimain/NiTArrayfa3e90.h and the counted pointer in NiPointer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_f4.cpp:302
// SetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiTArrayfa3e90, NiPointer, NiRefObject: declared in gamebryo/nimain/NiTArrayfa3e90.h and NiPointer.h
// EmitterObjectfe1f50: GUESS(low) STANDIN; the neighboring RemoveAt in NiTArray_ee3760.cpp belongs to an emitter object array
#pragma once

#include "gamebryo/nimain/NiTArrayfa3e90.h"

// Only the counted base is used when replacing entries.
class EmitterObjectfe1f50 : public NiRefObject
{
};
