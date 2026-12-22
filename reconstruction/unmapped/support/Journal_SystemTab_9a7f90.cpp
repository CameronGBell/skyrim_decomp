// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9a7f90 Journal_SystemTab::dtor
// CI hash: 0x9a7f90 ??_GJournal_SystemTab@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Journal_SystemTab_9a7f90.h"

// Unsubscribe the system tab from each event source and clear the active tab.
Journal_SystemTab::~Journal_SystemTab()
{
    g_Journal_SystemTabEvents3->source.Remove(this);
    g_Journal_SystemTabEvents2->source.Remove(this);
    Journal_SystemTabGetEvents1()->source.Remove(this);
    Journal_SystemTabGetEvents0()->source.Remove(this);
    g_Journal_SystemTabManager->Detach();
    g_Journal_SystemTabInstance = nullptr;
}
