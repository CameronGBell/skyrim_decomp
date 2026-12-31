// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts, also through generated/crashlogger_pdb/types/NiFrustum.h; the sibling decompilation momusdigital/f4_decomp@ac7151ed; community declarations; gamebryo/nimain/NiAVObject_f23b90.h, labelled there).
// Code origin: declarations after the CrashLogger types; the point and transform classes come from the included shared headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408d0000_a_f2_mnipoint3.cpp:20 resembles operator- (found by the origin check after drafting; CC0-1.0)
// NiFrustumPlanes, NiFrustumPlanes::cullingPlanes, activePlanes, basePlaneStates, NiPlane: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFrustumPlanes::Set: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name and the body
// NiPlane::NiPlane, normal, constant: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kNear, kFar, kLeft, kRight, kTop, kBottom, kPlaneCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// operator- (NiPoint3): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the unary minus of src/RE/N/NiPoint3.cpp:52
// a_normal, a_point, a_frustum, a_world, unk68, unk6C: GUESS(low); names chosen here
// NiFrustum, bOrtho, fBottom, fFar, fLeft, fNear, fRight, fTop: from generated/crashlogger_pdb/types/NiFrustum.h, labelled there
// NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// NiMatrix3, NiTransform, m_Rotate, m_Translate, m_pEntry: from gamebryo/nimain/NiAVObject_f23b90.h, labelled there
#pragma once

#include "../../generated/crashlogger_pdb/types/NiFrustum.h"
#include "NiAVObject_f23b90.h"

// The point on the other side of the origin.
inline NiPoint3 operator-(const NiPoint3& a_point)
{
    return NiPoint3(-a_point.x, -a_point.y, -a_point.z);
}

// A plane: its normal and its constant.
class NiPlane
{
public:
    // The plane with this normal that holds the point.
    NiPlane(const NiPoint3& a_normal, const NiPoint3& a_point);  // callee at 0xef74a0, declared only; accepted on main under another name

    NiPoint3 normal;    // 00
    float    constant;  // 0C
};
static_assert(sizeof(NiPlane) == 0x10, "NiPlane size");

// The six planes that bound what a camera sees.
class NiFrustumPlanes
{
public:
    enum
    {
        kNear,
        kFar,
        kLeft,
        kRight,
        kTop,
        kBottom,
        kPlaneCount
    };

    void Set(const NiFrustum& a_frustum, const NiTransform& a_world);  // compared: 0xef7710

    NiPlane       cullingPlanes[kPlaneCount];  // 00
    std::uint32_t activePlanes;                // 60
    std::uint32_t basePlaneStates;             // 64
    std::uint32_t unk68;                       // 68
    std::uint32_t unk6C;                       // 6C
};
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");
