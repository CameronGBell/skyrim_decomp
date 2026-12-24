// Source exposure: mixed (CrashLogger PDB class name; pinned image listing; the repo unit 0xf713e0).
// Code origin: original reconstruction; the body follows the matched deleting form in NiTransformData_f713e0.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0xf70c60 NiTransformData::~NiTransformData
// CI hash: 0xf70c60 ??1NiTransformData@@UEAA@XZ
// Adapted bodies: NiTransformData::~NiTransformData, from reconstruction/gamebryo/nimain/NiTransformData_f713e0.cpp (CC0-1.0).
#include "NiTransformData_f70c60.h"

// Releases the rotation, position and scale key arrays through the delete table.
NiTransformData::~NiTransformData()
{
    const KeyType type = rotKeyType;
    void* const keys = rotKeys;
    if (keys != nullptr) {
        if (type == kEulerKey) {
            CleanUpEulerKeys_f6e4c0(keys);
        }
        g_keyDeleteTable[kRotKeys][rotKeyType](keys);
    }
    if (posKeys != nullptr) {
        g_keyDeleteTable[kPosKeys][posKeyType](posKeys);
    }
    if (scaleKeys != nullptr) {
        g_keyDeleteTable[kFloatKeys][scaleKeyType](scaleKeys);
    }
}
