// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe124d0 BSKeyboardDevice::ctor
// CI hash: 0xe124d0 ??0BSKeyboardDevice@@QEAA@XZ
// Adapted bodies: none.
#include "BSKeyboardDevice_e124d0.h"

#include <cstring>

// Load the selected keyboard layout, then try the default and directory-based paths.
BSKeyboardDevice::BSKeyboardDevice()
{
    deviceKind = 0;
    char path[260];
    strcpy_s(path, sizeof(path), g_keyboardDirectory);
    strcat_s(path, sizeof(path), g_keyboardLayout);
    strcat_s(path, sizeof(path), g_keyboardExtension);
    if (BSKeyboardDeviceLoad(path)) {
        return;
    }

    strcpy_s(path, sizeof(path), g_keyboardDirectory);
    strcat_s(path, sizeof(path), g_keyboardFallback);
    if (BSKeyboardDeviceLoad(path)) {
        return;
    }

    strcpy_s(path, sizeof(path), g_keyboardDirectory);
    // NOTE: The directory must include a trailing separator.
    path[std::strlen(path) - 1] = '\0';
    strcat_s(path, sizeof(path), g_keyboardExtension);
    BSKeyboardDeviceLoad(path);
}
