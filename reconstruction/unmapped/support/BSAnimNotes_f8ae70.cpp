// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf8ae70 BSAnimNotes::dtor_deleting
// CI hash: 0xf8ae70 ??_GBSAnimNotes@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSAnimNotes_f8ae70.h"

// Deletes each animation note entry and frees the backing array via the memory manager.
BSAnimNotes::~BSAnimNotes()
{
    for (std::uint32_t i = 0u; i < count18; ++i) {
        delete items10[i];
    }
    AnimNoteItemf8ae70** arr = items10;
    g_memMgrf8ae70.ReleaseArray(arr, &g_memInitStatef8ae70);
}
