// Source exposure: mixed (sibling-derived EntryBucketQueue_51f400.h and EntryStore19ca40.h; ScopedCtx_147420.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing using existing repo headers.
// SPDX-License-Identifier: CC0-1.0
// BSModelDB, EntryStore19ca40, EntryBucketQueue, QueuedEntry, ScopedCtx_147420: from the included headers, labelled there
// Function197870, Owner_197870, SaveLoad_197870, ModelDB_197870, g_saveLoad_197870, g_modelDB_197870: GUESS(low) STANDIN
// unk00, deferredB8, flags340, TestFlag, a_bit, storeD0, a_self, a_flushAll: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "leaves/ScopedCtx_147420.h"
#include "unmapped/support/EntryStore19ca40.h"

struct SaveLoad_197870
{
    bool TestFlag(std::uint32_t a_bit) const { return ((flags340 >> a_bit) & 1u) != 0; }

    std::uint8_t  unk00[0x340];  // 000
    std::uint32_t flags340;      // 340
};
static_assert(offsetof(SaveLoad_197870, flags340) == 0x340, "SaveLoad_197870::flags340 offset");

struct ModelDB_197870
{
    std::uint8_t                             unk00[0xD0];  // 00
    EntryStore19ca40<BSModelDB::DBTraits>    storeD0;      // D0
};
static_assert(offsetof(ModelDB_197870, storeD0) == 0xD0, "ModelDB_197870::storeD0 offset");

struct Owner_197870
{
    std::uint8_t unk00[0xB8];  // 00
    bool         deferredB8;   // B8
};
static_assert(offsetof(Owner_197870, deferredB8) == 0xB8, "Owner_197870::deferredB8 offset");

extern SaveLoad_197870* g_saveLoad_197870;
extern ModelDB_197870*  g_modelDB_197870;

void Function197870(Owner_197870* a_self, bool a_flushAll);  // compared: 0x197870
