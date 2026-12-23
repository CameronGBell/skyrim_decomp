// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x51abc0 BGSQueuedTerrainDowngrade::ctor
// Adapted bodies: none
#include "BGSQueuedTerrainDowngrade_51abc0.h"

// Builds a downgrade request for one owner record and starts loading its data into the task handle.
BGSQueuedTerrainDowngrade::BGSQueuedTerrainDowngrade(QueuedUpdateOwner51abc0* source)
{
    kind = 1;
    owner = source;
    const std::uint16_t second = source->unk4a;
    Function5108c0(&task, source, ((source->packed >> 23) & 0xFF) << 2, source->unk48, second);
}
