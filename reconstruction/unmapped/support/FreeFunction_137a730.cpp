// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through included headers; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x137a730 RequestJob137a730::~RequestJob137a730
// Adapted bodies: none
#include "FreeFunction_137a730.h"

// Reports optional transfer stats, detaches from the async node, notifies the locked owner if alive, and logs teardown.
RequestJob137a730::~RequestJob137a730()
{
    if (reportStats) {
        stats.Report(Node130a390::unk08, g_label1b58610);
    }

    Node130a390::unk20 = reinterpret_cast<void*>(PrimaryBase130a390::unk08);
    Detach();

    const std::shared_ptr<Owner137a730> locked = owner.lock();
    if (locked) {
        ReleaseOwner12edad0(locked.get());
    }

    if (!LogFilter_128c360(gLogChannel_20d5020, kLogLevel137a730)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5020) <= kLogLevel137a730) {
            Obj12f8170::Function12f8170(kLogLevel137a730, g_format1afc0c8);
        }
        if (LogSinkEn_128c1a0(kLogLevel137a730, gLogChannel_20d5020)) {
            Obj12f81e0::Function12f81e0(kLogLevel137a730, g_format1afc0c8);
        }
    }
}
