// Source exposure: mixed (CrashLogger PDB class name; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf70df0 NiTransformData::ReplacePosKeys
// CI hash: 0xf70df0 ?ReplacePosKeys@NiTransformData@@QEAAXPEAXIW4KeyType@@@Z
// Adapted bodies: none
#include "NiTransformData_f70df0.h"

// Deletes the current position keys and takes over the new array; an empty array clears the slot.
void NiTransformData::ReplacePosKeys(void* a_keys, std::uint32_t a_numKeys, KeyType a_type)
{
    if (posKeys != nullptr) {
        g_keyDeleteTable[kPosKeys][posKeyType](posKeys);
    }
    if (a_keys != nullptr && a_numKeys != 0) {
        numPosKeys = static_cast<std::uint16_t>(a_numKeys);
        posKeys = a_keys;
        posKeyType = a_type;
        posKeySize = g_keySizeTable[kPosKeys][a_type];
    } else {
        numPosKeys = 0;
        posKeys = nullptr;
        posKeyType = static_cast<KeyType>(0);
        posKeySize = 0;
    }
}
