// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x559e30 LooseAudioRegistrar::Handle
// CI hash: 0x559e30 ?Handle@LooseAudioRegistrar@@QEAAHAEBULooseAudioRegistrarEntry@@@Z
// Adapted bodies: none.
#include "LooseAudioRegistrar_559e30.h"

// Register supported audio paths under the name selected for their directory.
int LooseAudioRegistrar::Handle(const LooseAudioRegistrarEntry& entry)
{
    char extension[256];
    char directory[256];
    _splitpath_s(entry.path, nullptr, 0, directory, sizeof(directory),
                 nullptr, 0, extension, sizeof(extension));

    LooseAudioRegistrarHandle handle;
    if ((_strnicmp(extension, g_LooseAudioRegistrarExtensionA, 4) == 0 ||
         _strnicmp(extension, g_LooseAudioRegistrarExtensionB, 4) == 0 ||
         _strnicmp(extension, g_LooseAudioRegistrarExtensionC, 4) == 0) &&
        LooseAudioRegistrarOpen(entry.path, handle, 0, nullptr) == 0) {
        LooseAudioRegistrarRegister(
            _strnicmp(directory, g_LooseAudioRegistrarDirectory, 11) == 0
                ? LooseAudioRegistrarName(entry.path, g_LooseAudioRegistrarPrimary).name
                : LooseAudioRegistrarName(entry.path, g_LooseAudioRegistrarFallback).name,
            handle);
    }
    return 0;
}
