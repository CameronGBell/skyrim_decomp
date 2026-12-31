// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; drafted from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1236100 Function1236100
// Adapted bodies: none
#include "FreeFunction_1236100.h"

// Transforms the context offset and Euler angles into the actor's frame and forwards them to a_out.
bool Function1236100(Context_1236100* a_self, void* a_arg, Output_1236100* a_out)
{
    Matrix3_1236100 baseRot;
    a_self->state->GetRotationMatrix(baseRot);

    Point3_1236100 rotatedOffset = baseRot * (*a_self->offset);

    Matrix3_1236100 localRot;
    localRot.SetEulerAnglesZXY(a_self->angles->z, a_self->angles->x, a_self->angles->y);

    Matrix3_1236100 combined = baseRot * localRot;

    Point3_1236100 outAngles;
    combined.ToEulerAnglesZXY(outAngles.z, outAngles.x, outAngles.y);

    a_out->ApplyTransform(a_arg, rotatedOffset, outAngles);
    return true;
}
