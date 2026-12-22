// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13faa0 SearchPage::~SearchPage
// CI hash: 0x13faa0 ??_GSearchPage@@UEAAPEAXI@Z
// Adapted bodies: none
#include "SearchPage_13faa0.h"

// Cleans up the search page widget, active entry, and string buffers.
SearchPage::~SearchPage()
{
    ClearSearchPageWidget(widget58);
    if (entryD8 != nullptr) {
        delete entryD8;
    }
    timerE4 = -1.0f;
}
