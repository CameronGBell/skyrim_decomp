// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; unmapped/support/FreeFunction_ea7eb0.h and unmapped/support/FreeFunction_ea8850.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_7_o2.cpp:705
// Adapted bodies: Functionea5f40, from src/f4staging/f4blk_141b30000_7_o2.cpp (0x141b37ca0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xea5f40 Functionea5f40
// CI hash: 0xea5f40 ?Functionea5f40@@YAHHPEAG@Z
// path, deviceId, unk28, productId: from unmapped/support/FreeFunction_ea8850.h, labelled there
// found, foundPath, entry: GUESS(low); names of locals chosen here
#include "FreeFunction_ea5f40.h"

#include <string.h>

#include "FreeFunction_ea7eb0.h"
#include "FreeFunction_ea8850.h"

// Looks up the product id of the device with this id. When the mark at 28 of its entry is set, the id comes from the
// entry with the same path whose mark is clear. Returns 0, also when the table cannot be locked, or the code for a
// device that is not there.
int Functionea5f40(int a_deviceId, std::uint16_t* a_productId)
{
    if (LockSlots_ea7eb0() != 0) {
        return 0;
    }

    DeviceEntryea8850* found = nullptr;
    for (int i = 0; i < kMaxDevices; ++i) {
        if (g_devicesea8850[i].path && g_devicesea8850[i].deviceId == a_deviceId) {
            found = &g_devicesea8850[i];
        }
    }

    if (found && found->unk28 != 0) {
        const wchar_t* foundPath = found->path;
        for (int i = 0; i < kMaxDevices; ++i) {
            DeviceEntryea8850* entry = &g_devicesea8850[i];
            if (entry->path && wcscmp(entry->path, foundPath) == 0 && entry->unk28 == 0) {
                *a_productId = entry->productId;
                UnlockSlots_ea7eb0();
                return 0;
            }
        }
        UnlockSlots_ea7eb0();
        return kNotFound_ea5f40;
    } else if (!found) {
        UnlockSlots_ea7eb0();
        return kNotFound_ea5f40;
    } else {
        *a_productId = found->productId;
        UnlockSlots_ea7eb0();
        return 0;
    }
}
