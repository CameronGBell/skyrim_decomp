// Source exposure: mixed (the pinned image listing; through BGSSaveLoadFileEntry_6149f0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and the image's RTTI).
// Code origin: written from the pinned image listing, with the body of the callee 0x6149f0 (skyrim_shared/saveload/BGSSaveLoadFileEntry_6149f0)
// SPDX-License-Identifier: CC0-1.0
// 0x614900 BGSSaveLoadFileEntry_614900::Function614900
// CI hash: 0x614900 ?Function614900@BGSSaveLoadFileEntry_614900@@QEAA_NXZ
// Adapted bodies: BGSSaveLoadFileEntry::PopulateFileEntryData, from its own unit, 0x6149f0 (skyrim_shared/saveload/BGSSaveLoadFileEntry_6149f0)
#include "BGSSaveLoadFileEntry_614900.h"

// Reads the header of the file once and returns whether the file turned out to be unreadable.
bool BGSSaveLoadFileEntry_614900::Function614900()
{
    if (unreadable) {
        return true;
    }
    PopulateFileEntryData();
    return unreadable;
}
