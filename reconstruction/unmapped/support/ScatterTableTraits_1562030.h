// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// ScatterTableTraits_1562030: GUESS(low)
// BSTScatterTable, Rehash, ScatterTableEntry, ScatterTableHeapStorage, ScatterTableIdentityHash: from bscore/BSTScatterTable.h, labelled there
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The table of 0x1562030: from a 32-bit number to a 32-bit number. bsshader/BSBatchRenderer_1561b70.h declares the same table and function under other names.
struct ScatterTableTraits_1562030
{
    typedef std::uint32_t KeyType;
    typedef std::uint32_t ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableIdentityHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
