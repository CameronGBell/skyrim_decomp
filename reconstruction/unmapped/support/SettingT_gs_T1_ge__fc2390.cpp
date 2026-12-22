// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfc2390 SettingT_gs_T1_ge_::SetStringValue
// CI hash: 0xfc2390 ?SetStringValue@SettingT_gs_T1_ge_@@QEAAAEAV1@PEBD@Z
// Adapted bodies: none.
#include "SettingT_gs_T1_ge__fc2390.h"

#include <string.h>

// Reuse an owned string when it fits, otherwise store the name and value together.
SettingT_gs_T1_ge_& SettingT_gs_T1_ge_::SetStringValue(const char* text)
{
    const auto nameSize = name ? strlen(name) + 1 : 0;
    if (text) {
        if (!value || strcmp(text, value) != 0) {
            const auto valueSize = strlen(text) + 1;
// NOTE: Assigning non-null text requires a named setting.
            if (name[0] == 'S' && value && valueSize <= strlen(value) + 1) {
                strcpy(value, text);
            } else {
                if (g_settingTHeapState != 2) {
                    SettingTInitHeap(&g_settingTHeap, &g_settingTHeapState);
                }

                char* storage = SettingTAllocate(&g_settingTHeap, nameSize + valueSize, 0, false);
                if (storage) {
                    char* dest = storage + nameSize;
                    size_t i = 0;
                    do {
                        dest[i] = text[i];
                    } while (dest[i++]);
                    value = dest;
                    if (nameSize) {
                        strcpy_s(storage, nameSize, name);
                        storage[0] = 'S';
                        if (name[0] == 'S') {
                            SettingTRelease(name);
                        }
                        name = storage;
                    }
                }
            }
        }
    } else {
        value = nullptr;
    }
    return *this;
}
