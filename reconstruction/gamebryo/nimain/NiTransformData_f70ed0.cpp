// Source exposure: mixed (CrashLogger PDB class name; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf70ed0 NiTransformData::ReplaceScaleKeys
// CI hash: 0xf70ed0 ?ReplaceScaleKeys@NiTransformData@@QEAAXPEAXIW4KeyType@@@Z
// Adapted bodies: none
#include "NiTransformData_f70ed0.h"

// Deletes the current scale keys and takes over the new array; an empty array clears the slot.
void NiTransformData::ReplaceScaleKeys(void* a_keys, std::uint32_t a_numKeys, KeyType a_type)
{
    if (scaleKeys != nullptr) {
        g_keyDeleteTable[kFloatKeys][scaleKeyType](scaleKeys);
    }
    if (a_keys != nullptr && a_numKeys != 0) {
        numScaleKeys = static_cast<std::uint16_t>(a_numKeys);
        scaleKeys = a_keys;
        scaleKeyType = a_type;
        scaleKeySize = g_keySizeTable[kFloatKeys][a_type];
    } else {
        numScaleKeys = 0;
        scaleKeys = nullptr;
        scaleKeyType = static_cast<KeyType>(0);
        scaleKeySize = 0;
    }
}
