// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3303d0 ConditionFunctions::GetPos
// Adapted bodies: none
#include "ConditionFunctions_3303d0.h"

// When there is a calling reference, sets the result to its position on the axis given as the first parameter
// ('X', 'Y' or 'Z'; any other value leaves the result unchanged), and when the console mode is on prints the axis and
// the result. The result is not reset first. Always returns true.
bool ConditionFunctions::GetPos(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    if (a_thisObj) {
        // The position is copied out first and the coordinate is read from the copy.
        NiPoint3 position;
        position = a_thisObj->data.location;
        const std::int32_t axis = static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(a_param1));
        switch (axis) {
        case 'X':
            a_result = position.x;
            break;
        case 'Y':
            a_result = position.y;
            break;
        case 'Z':
            a_result = position.z;
            break;
        }
        if (Script_tls_0x600) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1836d98, axis, a_result);
        }
    }
    return true;
}
