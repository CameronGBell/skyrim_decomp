// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x607ce0 InstalledContent::InstalledContent
// Adapted bodies: none.
#include "InstalledContent_607ce0.h"

// Construct the InstalledContent singleton, create its worker, and register its event sink.
InstalledContent::InstalledContent()
    : InstalledContentSingleton()
    , InstalledContentEventSink()
    , array28()
    , array40()
{
    unk10 = nullptr;
    worker20 = new InstalledContentWorker(this);
    InitState();
    GetInstalledContentEventHolder()->source688.AddEventSink(this);
    PostInitInstalledContent();
}
