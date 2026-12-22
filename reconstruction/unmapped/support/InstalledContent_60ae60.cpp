// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x60ae60 InstalledContent::~InstalledContent
// CI hash: 0x60ae60 ??_GInstalledContent@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "InstalledContent_60ae60.h"

// Reset InstalledContent state, tear down its worker and event sink, and clear its singleton pointer.
InstalledContent::~InstalledContent()
{
    ResetState();
    ShutdownInstalledContent();
    delete worker20;
    GetInstalledContentDtorEventHolder()->source688.RemoveEventSink(this);
}
