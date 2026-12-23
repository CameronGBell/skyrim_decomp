// Source exposure: mixed (community declarations; the Fallout 3 sibling through the shared NiAVObject.h; the pinned image listing).
// Code origin: original walk from the pinned image listing; NiPoint3::operator= is the body in reconstruction/gamebryo/nimain/NiAVObject.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function7fcd40, g_rtti332e180, a_context, a_object, a_translation, found, rtti, node, i, child: GUESS(low)
// Adapted bodies: NiPoint3::operator=, instantiated from reconstruction/gamebryo/nimain/NiAVObject.h (credited below); the walk adapts none.
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
#pragma once

#include "../../gamebryo/nimain/NiAVObject.h"

// The run-time type record that marks the object whose position is wanted.
extern const NiRTTILink g_rtti332e180;

// Looks for marked objects at and below the object, stopping at the first branch that reports one, and writes the world position of a marked object.
bool Function7fcd40(void* a_context, NiAVObject* a_object, NiPoint3& a_translation);  // compared: 0x7fcd40
