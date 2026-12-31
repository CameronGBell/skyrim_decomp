// Source exposure: mixed (sibling symbol map; the pinned image listing; the public Fallout 4 sibling decompilation for the name and the members of the data that is filled; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1236380 IdleSelector::BuildSelectionData
// CI hash: 0x1236380 ?BuildSelectionData@IdleSelector@@QEAA_NAEAUIdleSelectionMovementData@@@Z
// Adapted bodies: none
#include "IdleSelector_1236380.h"

#include <cfloat>

// Fills in the movement for an idle. Fails when no tolerance is set, or when neither the speed nor the direction changes by more than it, unless the flag asks for an idle anyway.
bool IdleSelector::BuildSelectionData(IdleSelectionMovementData& a_data)
{
    NiPoint3   tolerance(FLT_MAX, FLT_MAX, FLT_MAX);
    const bool hasTolerance = state->GetTolerance(tolerance);
    if ((!hasTolerance || (tolerance.x == FLT_MAX && tolerance.y == FLT_MAX && tolerance.z == FLT_MAX)) && !g_selectAlways20d4aa8) {
        return false;
    }

    a_data.type = 2;
    bool changes = std::fabs(velocity->Length() - desiredVelocity->Length()) > tolerance.y;
    if (!changes) {
        changes = std::fabs(Function120e620(*desiredVelocity, *velocity)) > tolerance.x;
    }
    if (changes || g_selectAlways20d4aa8) {
        a_data.currentVelocity = *velocity;
        a_data.currentAngularVelocity = NiPoint3(0.0f, 0.0f, state->GetRotationSpeed());
        a_data.worldVelocity = g_zeroPoint331c458;

        NiMatrix3 matrix;
        SetMatrixFromAngles120e350(rotation->z, rotation->x, rotation->y, &matrix);
        matrix.ToEulerAnglesZXY(a_data.rotationDelta.z, a_data.rotationDelta.x, a_data.rotationDelta.y);
        a_data.localVelocity = matrix.Transpose() * *desiredVelocity;
        a_data.angularVelocity = g_zeroPoint331c458;
        return true;
    }
    return false;
}
