// Source exposure: mixed (the pinned image listing; community headers; declarations of gamebryo/nimain/BSMultiBoundOBB_fd02b0.h, gamebryo/nimain/BSMultiBoundAABB_fce760.h, gamebryo/nimain/BSMultiBound_fcdb70.h and gamebryo/nimain/NiNode_ee1330.h, labelled there; through them, CrashLogger PDB names, FO4 symbol-file names and sibling sources; the shape-type test of unmapped/support/BSMultiBoundSphere_fe5570.cpp, itself adapted from momusdigital/f4_decomp@ac7151ed).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// Adapted bodies: box-shape predicate helper follows the sibling-derived unit cited in the companion .cpp.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_7_f2.cpp:87 (through unmapped/support/BSMultiBoundSphere_fe5570.cpp)
// BSMultiBoundAABB, BSMultiBoundAABB::CheckBound, BSMultiBoundAABB::GetWithinPoint, BSMultiBoundAABB::center, BSMultiBoundAABB::size, GetType, GetNiBound: from gamebryo/nimain/BSMultiBoundAABB_fce760.h, labelled there
// BSMultiBoundOBB, BSMultiBoundOBB::Functionfcf840, BSMultiBoundOBB::unk64: from gamebryo/nimain/BSMultiBoundOBB_fd02b0.h, labelled there
// BSMultiBound, BSMultiBoundShape, data (gamebryo/nimain/BSMultiBound_fcdb70.h); NiBound, NiPoint3, NiPoint3::ZERO (gamebryo/nimain/NiNode_ee1330.h), labelled there
// IsBoxShape: GUESS(low); named as in unmapped/support/BSMultiBoundSphere_fe5570.cpp
// a_type, a_targetBound, type, box, corners, offset, distance, shape, sphere: GUESS(low)
#pragma once

#include <cstdint>

#include "gamebryo/nimain/BSMultiBoundAABB_fce760.h"
#include "gamebryo/nimain/BSMultiBoundOBB_fd02b0.h"

// Whether a shape type is one of the two box types: 1 is the axis aligned box, 2 the box that can be turned.
inline bool IsBoxShape(std::uint32_t a_type)
{
    return a_type == 2 || a_type == 1;
}
