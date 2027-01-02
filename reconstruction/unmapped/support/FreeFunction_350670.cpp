// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and NiMatrix3::operator*; CrashLogger PDB names; the public Fallout 4 sibling decompilation; included NiPoint3_f23b90.h).
// Code origin: original reconstruction from the pinned image listing; rotation structure informed by momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404f0000_3_o2_mnipoint4.cpp:125 (CC0-1.0); matrix product from CommonLibSSE-NG; point declarations from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x350670 SetAtStart
// CI hash: 0x350670 ?SetAtStart@@YA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: NiMatrix3::operator* from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp:145 (MIT), as in gamebryo/nimain/NiMatrix3_1d6580.cpp; NiPoint3 methods in the included gamebryo/nimain/NiPoint3_f23b90.h, labelled there.
// SetRotationX, SetRotationY, SetRotationZ, a_matrix, a_angle: GUESS(low)
#include "FreeFunction_350670.h"

#include <cmath>

namespace
{
    // Writes a rotation matrix about the X axis into a_matrix.
    inline void SetRotationX(NiMatrix3& a_matrix, float a_angle)
    {
        const float sine = std::sin(a_angle);
        const float cosine = std::cos(a_angle);
        a_matrix.entry[0][0] = 1.0f;
        a_matrix.entry[0][1] = 0.0f;
        a_matrix.entry[0][2] = 0.0f;
        a_matrix.entry[1][0] = 0.0f;
        a_matrix.entry[1][1] = cosine;
        a_matrix.entry[1][2] = sine;
        a_matrix.entry[2][0] = 0.0f;
        a_matrix.entry[2][1] = -sine;
        a_matrix.entry[2][2] = cosine;
    }

    // Writes a rotation matrix about the Y axis into a_matrix.
    inline void SetRotationY(NiMatrix3& a_matrix, float a_angle)
    {
        const float sine = std::sin(a_angle);
        const float cosine = std::cos(a_angle);
        a_matrix.entry[0][0] = cosine;
        a_matrix.entry[0][1] = 0.0f;
        a_matrix.entry[0][2] = -sine;
        a_matrix.entry[1][0] = 0.0f;
        a_matrix.entry[1][1] = 1.0f;
        a_matrix.entry[1][2] = 0.0f;
        a_matrix.entry[2][0] = sine;
        a_matrix.entry[2][1] = 0.0f;
        a_matrix.entry[2][2] = cosine;
    }

    // Writes a rotation matrix about the Z axis into a_matrix.
    inline void SetRotationZ(NiMatrix3& a_matrix, float a_angle)
    {
        const float sine = std::sin(a_angle);
        const float cosine = std::cos(a_angle);
        a_matrix.entry[0][0] = cosine;
        a_matrix.entry[0][1] = sine;
        a_matrix.entry[0][2] = 0.0f;
        a_matrix.entry[1][0] = -sine;
        a_matrix.entry[1][1] = cosine;
        a_matrix.entry[1][2] = 0.0f;
        a_matrix.entry[2][0] = 0.0f;
        a_matrix.entry[2][1] = 0.0f;
        a_matrix.entry[2][2] = 1.0f;
    }
}

bool SetAtStart(const SCRIPT_PARAMETER*, const char*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*, ScriptLocals*,
                double&, std::uint32_t&)
{
    if (a_thisObj) {
        NiAVObject* node = a_thisObj->Get3D2();
        if (node) {
            NiMatrix3 rotMatrix = g_identityMatrix20ced98;
            a_thisObj->SetStartingPosition(g_pointOrigin331c458);

            NiMatrix3 axisRotation;
            SetRotationX(axisRotation, a_thisObj->GetStartingAngle().x);
            rotMatrix = axisRotation * rotMatrix;

            SetRotationY(axisRotation, a_thisObj->GetStartingAngle().y);
            rotMatrix = axisRotation * rotMatrix;

            SetRotationZ(axisRotation, a_thisObj->GetStartingAngle().z);
            rotMatrix = axisRotation * rotMatrix;

            node->local.translate = a_thisObj->GetStartingLocation();
            node->local.rotate = rotMatrix;
        }
    }
    return true;
}
