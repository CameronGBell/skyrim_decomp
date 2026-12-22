// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13efb0 UI_DialogDownloadCC::dtor_deleting
// CI hash: 0x13efb0 ??_GUI_DialogDownloadCC@@UEAAPEAXI@Z
// Adapted bodies: none
#include "UI_DialogDownloadCC_13efb0.h"

// Clears the download dialog singleton, releases all stored items, frees array storage, and destroys the base dialog.
UI_DialogDownloadCC::~UI_DialogDownloadCC()
{
    g_downloadDialogInstance = nullptr;
    items.Clear();
}
