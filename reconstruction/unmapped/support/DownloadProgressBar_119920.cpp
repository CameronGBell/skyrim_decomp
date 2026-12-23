// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original clean-room reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x119920 DownloadProgressBar::~DownloadProgressBar
// CI hash: 0x119920 ??_GDownloadProgressBar@@UEAAPEAXI@Z
// Adapted bodies: none
#include "DownloadProgressBar_119920.h"

// Destroy the download progress bar entries, backing buffer, and base object.
DownloadProgressBar::~DownloadProgressBar()
{
    entries88.Clear();
}
