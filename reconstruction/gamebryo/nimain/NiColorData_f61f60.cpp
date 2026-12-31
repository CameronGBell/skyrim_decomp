// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf61f60 NiColorData::Functionf61f60
// CI hash: 0xf61f60 ?Functionf61f60@NiColorData@@QEAAXPEAVNiColorKey@@IW4KeyType@@@Z
// Adapted bodies: none
#include "NiColorData_f61f60.h"

// Adopts newKeys/newCount, or clears the data when either is empty; the old array is freed
// through the per key type deleter and the new one records the per key type size.
void NiColorData::Functionf61f60(NiColorKey* newKeys, std::uint32_t newCount, KeyType newType)
{
    if (keys) {
        g_colorKeyDeleters331e790[static_cast<int>(type)](keys);
    }
    if (newKeys && newCount) {
        keySize = g_colorKeySizes331eb92[static_cast<int>(newType)];
        numKeys = newCount;
        keys = newKeys;
        type = newType;
    } else {
        keySize = 0;
        numKeys = 0;
        keys = nullptr;
        type = KeyType::kNoInterp;
    }
}
