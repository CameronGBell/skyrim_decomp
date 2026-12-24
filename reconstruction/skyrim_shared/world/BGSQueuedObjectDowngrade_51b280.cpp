// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x51b280 BGSQueuedObjectDowngrade::ctor
// Adapted bodies: none
#include "BGSQueuedObjectDowngrade_51b280.h"

// Builds a downgrade request for one owner record and starts loading its data into the task handle.
BGSQueuedObjectDowngrade::BGSQueuedObjectDowngrade(QueuedUpdateOwner51b280* source)
{
    kind = 2;
    owner = source;
    const std::uint16_t second = source->unk4a;
    Function504da0(&task, source, ((source->packed >> 23) & 0xFF) << 2, source->unk48, second);
}
