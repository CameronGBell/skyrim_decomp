// Source exposure: mixed (community headers; FO4 symbol-file names; the image's run-time type information; the pinned image listing; the matched unit gamebryo/nimain/BSMultiBoundAABB_fcea20.cpp; gamebryo/nimain/BSMultiBoundAABB_fce760.h, gamebryo/nimain/BSMultiBound_fcdb70.h, gamebryo/nimain/NiNode_ee1330.h, labelled there; through them, CrashLogger PDB names and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the three-step test follows the matched one of the unturned box, 0xfceba0 in gamebryo/nimain/BSMultiBoundAABB_fcea20.cpp of this repository.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundOBB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSMultiBoundOBB::rotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundOBB::CheckBound: SYMBOLS(fo4-pdb); name permitted by the 2026-11-22 decision in docs/authorizations.md
// a_targetBound, sphereCenter, radius, sphereX, sphereY, sphereZ, boxX, boxY, boxZ, axisX, axisY, axisZ, distanceX, distanceY, distanceZ, inside, overlaps: GUESS(low); placeholder names
// BSMultiBoundAABB, BSMultiBoundAABB::CheckBound, center, size: from gamebryo/nimain/BSMultiBoundAABB_fce760.h, labelled there
// BSMultiBound: from gamebryo/nimain/BSMultiBound_fcdb70.h, labelled there
// NiBound, NiPoint3, NiPoint3::Dot, NiMatrix3, NiMatrix3::GetCol: from gamebryo/nimain/NiNode_ee1330.h, labelled there
// BSMultiBoundOBB::unk64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/BSMultiBoundAABB_fce760.h"

// A box that can be turned.
class BSMultiBoundOBB : public BSMultiBoundAABB
{
public:
    std::uint32_t CheckBound(const NiBound& a_targetBound) const override;       // 28, compared: 0xfcfb20
    std::uint32_t CheckBound(const BSMultiBound& a_targetBound) const override;  // 27

    NiMatrix3 rotation;  // 40
    bool      unk64;     // 64
};
static_assert(offsetof(BSMultiBoundOBB, rotation) == 0x40, "BSMultiBoundOBB::rotation offset");
static_assert(offsetof(BSMultiBoundOBB, unk64) == 0x64, "BSMultiBoundOBB::unk64 offset");
static_assert(sizeof(BSMultiBoundOBB) == 0x68, "BSMultiBoundOBB size");
