// Source exposure: mixed (pinned image listing, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// WarpEntry, WarpList, entries, count: STANDIN GUESS(low)
// Actor: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// OnWarpActorMultiple: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// Function6a7fb0: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

struct WarpEntry
{
    std::uint8_t data[0x50];
};

struct WarpList
{
    std::uint8_t pad00[0x10];
    WarpEntry* entries;
    std::uint8_t pad18[0x8];
    std::uint32_t count;
};
static_assert(offsetof(WarpList, count) == 0x20, "WarpList::count offset");
