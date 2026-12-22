// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9a3210 Journal_QuestsTab::dtor
// CI hash: 0x9a3210 ??_GJournal_QuestsTab@@UEAAPEAXI@Z
// Adapted bodies: none
#include "Journal_QuestsTab_9a3210.h"

// Cleans up active quest filter state before releasing the Scaleform value and base journal tab resources.
Journal_QuestsTab::~Journal_QuestsTab()
{
    if (hasActiveFilter) {
        CleanupQuests();
    }
}
