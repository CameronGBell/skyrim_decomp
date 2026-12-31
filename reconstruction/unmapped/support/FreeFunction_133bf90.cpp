// Source exposure: mixed (CrashLogger names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x133bf90 RefCountedSearch::~RefCountedSearch
// Adapted bodies: none
// BSPlatform::pagedPlayerContentSearchBundles: CRASHLOGGER_PDB(59818@2026.10.24)
// RefCountedSearch, Child_133bf90, HandlerSlot, Inner_133bf90, helper names and fields: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_133bf90.h"

// Tears down the embedded members, releases the optional child handler, and runs base cleanup.
RefCountedSearch::~RefCountedSearch()
{
    Inner_133bf90* payload = &inner;
    Helper_585690_f90(&payload->tail_680);
    Helper_1336f00(payload->sub_48);
    HandlerSlot* handler = &payload->handler;
    auto* child = handler->impl;
    if (child) {
        child->Release(static_cast<void*>(child) != handler->storage);
        handler->impl = nullptr;
    }
    Helper_eb1100_f90(payload);
}
