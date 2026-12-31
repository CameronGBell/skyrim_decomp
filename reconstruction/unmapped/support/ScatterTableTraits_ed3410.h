// Source exposure: mixed (the pinned image listing; declarations of bscore/BSTScatterTable.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in bscore/BSTScatterTable.h.
// SPDX-License-Identifier: CC0-1.0
// ScatterTableTraits_ed3410: GUESS(low) STANDIN; that the value is a pointer is a guess, the function only shows eight bytes
// KeyType, ValueType, EntryType, HashPolicy, StorageType, BSTScatterTable, Rehash, ScatterTableEntry, ScatterTableFixedStorage, ScatterTableIdentityHash: from bscore/BSTScatterTable.h, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/BSTScatterTable.h"

// The table of 0xed3410. It goes from a number to eight bytes, and the number itself is its hash. Its 128 entries lie
// inside the table itself.
struct ScatterTableTraits_ed3410
{
    typedef std::uint32_t KeyType;
    typedef void* ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableIdentityHash<KeyType> HashPolicy;
    typedef ScatterTableFixedStorage<EntryType, 128> StorageType;
};
