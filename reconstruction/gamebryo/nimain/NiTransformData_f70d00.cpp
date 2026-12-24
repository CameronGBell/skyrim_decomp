// Source exposure: mixed (CrashLogger PDB class name; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf70d00 NiTransformData::ReplaceRotKeys
// CI hash: 0xf70d00 ?ReplaceRotKeys@NiTransformData@@QEAAXPEAXIW4KeyType@@@Z
// Adapted bodies: none
#include "NiTransformData_f70d00.h"

// Deletes the current rotation keys and takes over the new array; an empty array clears the slot.
void NiTransformData::ReplaceRotKeys(void* a_keys, std::uint32_t a_numKeys, KeyType a_type)
{
    void* const keys = rotKeys;
    if (keys != nullptr) {
        if (rotKeyType == kEulerKey) {
            CleanUpEulerKeys_f6e4c0(keys);
        }
        g_keyDeleteTable[kRotKeys][rotKeyType](keys);
    }
    if (a_keys != nullptr && a_numKeys != 0) {
        numRotKeys = static_cast<std::uint16_t>(a_numKeys);
        rotKeys = a_keys;
        rotKeyType = a_type;
        rotKeySize = g_keySizeTable[kRotKeys][a_type];
    } else {
        numRotKeys = 0;
        rotKeys = nullptr;
        rotKeyType = static_cast<KeyType>(0);
        rotKeySize = 0;
    }
}
