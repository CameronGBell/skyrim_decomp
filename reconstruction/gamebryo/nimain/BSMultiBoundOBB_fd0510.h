// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; gamebryo/nimain/BSMultiBoundAABB_fce760.h, gamebryo/nimain/BSMultiBound_fcdb70.h, gamebryo/nimain/NiNode_ee1330.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the community headers named in the label lines.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundOBB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSMultiBoundOBB::rotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundOBB::GetWithinPoint: CRASHLOGGER_PDB(59818@2026.10.24)
// planes, axis, i, kTolerance: GUESS(low); placeholder names
// BSMultiBoundAABB, BSMultiBoundAABB::GetWithinPoint, center, size: from gamebryo/nimain/BSMultiBoundAABB_fce760.h, labelled there
// NiPlane, NiPlane::Distance, normal, constant: from gamebryo/nimain/BSMultiBound_fcdb70.h, labelled there
// NiPoint3, NiPoint3::Dot, NiMatrix3, NiMatrix3::GetCol, x, y, z: from gamebryo/nimain/NiNode_ee1330.h, labelled there
// BSMultiBoundOBB::unk64, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cmath>
#include <cstddef>

#include "gamebryo/nimain/BSMultiBoundAABB_fce760.h"

// A box that can be turned.
class BSMultiBoundOBB : public BSMultiBoundAABB
{
public:
    bool GetWithinPoint(const NiPoint3& a_pos) const override;  // 2C, compared: 0xfd0510

    NiMatrix3 rotation;  // 40
    bool      unk64;     // 64
};
static_assert(offsetof(BSMultiBoundOBB, unk64) == 0x64, "BSMultiBoundOBB::unk64 offset");
static_assert(sizeof(BSMultiBoundOBB) == 0x68, "BSMultiBoundOBB size");
