// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x330460 ConditionFunctions::GetAngle
// Adapted bodies: none
#include "ConditionFunctions_330460.h"

// When there is a calling reference, sets the result to its rotation in degrees about the axis given as the first
// parameter ('X', 'Y' or 'Z'; any other value leaves the result unchanged), and when the console mode is on prints the
// axis and the result. The result is not reset first. Always returns true.
bool ConditionFunctions::GetAngle(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    if (a_thisObj) {
        // The rotation is copied out first and the coordinate is read from the copy.
        NiPoint3 rotation;
        rotation = a_thisObj->data.angle;
        const std::int32_t axis = static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(a_param1));
        switch (axis) {
        case 'X':
            a_result = rotation.x * kDegreesPerRadian;
            break;
        case 'Y':
            a_result = rotation.y * kDegreesPerRadian;
            break;
        case 'Z':
            a_result = rotation.z * kDegreesPerRadian;
            break;
        }
        if (Script_tls_0x600) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1836db0, axis, a_result);
        }
    }
    return true;
}
