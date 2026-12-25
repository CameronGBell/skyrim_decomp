// Source exposure: mixed (the executable's RTTI, CrashLogger PDB names and layout, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfc8380 BSQueuedResourceCollectionBase::BSQueuedResourceCollectionBase
// CI hash: 0xfc8380 ??0BSQueuedResourceCollectionBase@@QEAA@EPEAX@Z
// Adapted bodies: none.
#include "BSQueuedResourceCollectionBase_fc8380.h"

// Starts with nothing pending. The last step sets the queue state to one when it is zero (0xfc7ef0).
BSQueuedResourceCollectionBase::BSQueuedResourceCollectionBase(std::uint8_t a_priority, void* a_parent) :
    QueuedFile(a_priority, a_parent),
    pendingCount(0),
    needNotifyFlag(false),
    unk55(true)
{
    Functionfc7ef0();
}
