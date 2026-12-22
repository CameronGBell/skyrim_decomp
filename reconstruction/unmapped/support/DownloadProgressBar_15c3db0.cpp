// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15c3db0 DownloadProgressBar::ctor
// Adapted bodies: none.
#include "DownloadProgressBar_15c3db0.h"

// Initialize the bar's bounds and empty caption, then create its two child elements.
DownloadProgressBar::DownloadProgressBar(void* parent) :
    DownloadProgressBarControl(parent, 0, {120.0f, 760.0f, 1920.0f, 815.0f}),
    progress{0.0f}, width{1730.0f}, active{false}, caption{g_DownloadProgressBarEmpty}
{
    leading = new DownloadProgressBarElement(this);
    trailing = new DownloadProgressBarElement(this);
}
