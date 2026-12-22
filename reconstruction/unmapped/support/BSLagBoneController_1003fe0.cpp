// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1003fe0 BSLagBoneController::LoadBinary
// Adapted bodies: none
#include "BSLagBoneController_1003fe0.h"

// Loads base controller state and three float parameters from the binary NIF stream under memory tag 0x3F.
void BSLagBoneController::LoadBinary(LagBoneNiStream* a_stream)
{
    LagBoneMemTagScope memTag(0x3Fu);
    LagBoneBaseController::LoadBinary(a_stream);
    ReadFloat(a_stream, field64);
    ReadFloat(a_stream, field68);
    ReadFloat(a_stream, field6C);
}
