// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; declarations of gamebryo/nimain/BSMultiBoundAABB_fce760.h, gamebryo/nimain/BSMultiBound_fcdb70.h and gamebryo/nimain/NiNode_ee1330.h, labelled there; through them, CrashLogger PDB names, FO4 symbol-file names and sibling sources; the branch layout of gamebryo/nimain/BSMultiBoundAABB_fcecc0.cpp and the plane form of gamebryo/nimain/BSMultiBoundOBB_fd0510.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// Adapted bodies: box-shape predicate helper follows the sibling-derived unit cited in the companion .cpp.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_7_f2.cpp:87 (through gamebryo/nimain/BSMultiBoundAABB_fcecc0.cpp)
// BSMultiBoundOBB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSMultiBoundOBB::rotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundOBB::CheckBound: SYMBOLS(fo4-pdb); name permitted by the 2026-11-22 decision in docs/authorizations.md
// BSMultiBoundOBB::Functionfcf840: GUESS(low); named as in gamebryo/nimain/BSMultiBoundOBB_fd02b0.h
// a_type, a_targetBound, a_vertices, type, box, corners, corner, planes, axis, sphere, i: GUESS(low)
// BSMultiBoundAABB, BSMultiBoundAABB::CheckBound, BSMultiBoundAABB::Functionfcead0, center, size, GetType, GetNiBound: from gamebryo/nimain/BSMultiBoundAABB_fce760.h, labelled there
// BSMultiBound, BSMultiBoundShape, data, NiPlane, NiPlane::Distance, normal, constant: from gamebryo/nimain/BSMultiBound_fcdb70.h, labelled there
// NiBound, NiPoint3, NiPoint3::ZERO, NiPoint3::Dot, NiMatrix3, NiMatrix3::GetCol: from gamebryo/nimain/NiNode_ee1330.h, labelled there
// BSMultiBoundOBB::unk64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsBoxShape: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/BSMultiBoundAABB_fce760.h"

// A box that can be turned.
class BSMultiBoundOBB : public BSMultiBoundAABB
{
public:
    using BSMultiBoundAABB::CheckBound;
    std::uint32_t CheckBound(const BSMultiBound& a_targetBound) const override;  // 27, compared: 0xfcfd90

    void Functionfcf840(NiPoint3* a_vertices) const;  // callee at 0xfcf840, declared only; works out the eight corners

    NiMatrix3 rotation;  // 40
    bool      unk64;     // 64
};
static_assert(offsetof(BSMultiBoundOBB, unk64) == 0x64, "BSMultiBoundOBB::unk64 offset");
static_assert(sizeof(BSMultiBoundOBB) == 0x68, "BSMultiBoundOBB size");

// Whether a shape type is one of the two box types: 1 is the axis aligned box, 2 the box that can be turned.
inline bool IsBoxShape(std::uint32_t a_type)
{
    return a_type == 2 || a_type == 1;
}
