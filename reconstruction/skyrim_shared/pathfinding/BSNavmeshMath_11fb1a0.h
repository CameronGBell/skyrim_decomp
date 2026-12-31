// Source exposure: mixed (the pinned image listing, community headers and the public Fallout 4 sibling through the shared pathing header).
// Code origin: original reconstruction with the existing navigation geometry declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_7_f2.cpp:92 resembles LineSegmentToLine2DIntersection (not opened, CC0-1.0).
// BSNavmeshMath, LineSegmentToLine2DIntersection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_segmentStart, a_segmentEnd, a_from, a_to, a_hitOut: from skyrim_shared/pathfinding/BSPathing_11ba150.h, labelled there
// NiPoint3: from gamebryo/nimain/NiPoint3_2dfa60.h, labelled there
// segment, line, offset, determinant, fraction: GUESS(low)
#pragma once

#include "skyrim_shared/pathfinding/BSPathing_11ba150.h"
