// Source exposure: mixed (pinned image listing and CrashLogger PDB names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x133bf30 PlayerSearchRefCount::~PlayerSearchRefCount
// PlayerSearchRefCount: GUESS(low) STANDIN; player search reference block
// BSPlatform::pagedPlayerContentSearch: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
// Child_133bf30, Inner_133bf30, HandlerSlot, Helper_585690_f30, Helper_1282420, Helper_eb1100_f30: GUESS(low) STANDIN
#include "FreeFunction_133bf30.h"

// Tears down the embedded members, releases the optional child handler, and runs base cleanup.
PlayerSearchRefCount::~PlayerSearchRefCount()
{
    Inner_133bf30* search = &inner;
    Helper_585690_f30(&search->tail_6c8);
    Helper_1282420(search->sub_48);
    search->handler.Reset();
    Helper_eb1100_f30(search);
}
