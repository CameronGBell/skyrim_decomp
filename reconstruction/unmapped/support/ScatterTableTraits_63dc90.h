// Source exposure: mixed (compared functions from the pinned image; through ScatterTableTraits_1589f40.h, BSTScatterTable.h and bssystem/ID_bea4f0.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the shared template in reconstruction/bscore/BSTScatterTable.h and checked against the pinned image listing.
// ScatterTableTraits_63dc90, ScatterTableFileHash_63dc90, GrowScatterTable, arTable, arHash, arKey, arLeft, arRight: GUESS(low); stand-ins, the original names are not known
// BSResource, ID, file, dir, FileKey: from bssystem/ID_bea4f0.h, labelled there
// ScatterTableTraits_1589f40: from unmapped/support/ScatterTableTraits_1589f40.h, labelled there
// KeyType, ValueType, EntryType, HashPolicy, StorageType, Traits, KeysEqual, Generate, Value, BSTScatterTable, ScatterTableEntry, ScatterTableHeapStorage, ScatterTableIdentityHash, Allocate, Free, GetKey, GetNewEntry, HashOf, kFirstSize, kStorage, pNext, pSentinel, pTable, uiFree, uiLastFree, uiSize: from bscore/BSTScatterTable.h, labelled there
// Adapted bodies: GrowScatterTable from BSTScatterTable<Traits>::Rehash in reconstruction/bscore/BSTScatterTable.h
// pDest, pEntries, pEntry, pFree, pIdeal, pInit, pNewTable, pOldTable, uiHash, uiNewSize, uiOldSize: GUESS(low) STANDIN; placeholder names
#pragma once

#include "../../bssystem/ID_bea4f0.h"
#include "ScatterTableTraits_1589f40.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace BSResource
{
    // Compares the directory of two files first, then the two hashes of the file together.
    inline bool KeysEqual(const ID& arLeft, const ID& arRight)
    {
        return arLeft.dir == arRight.dir && arLeft.FileKey() == arRight.FileKey();
    }
}

// The hash of a file's ID is the hash of the file's name.
struct ScatterTableFileHash_63dc90
{
    // Takes the hash of the file's name.
    static void Generate(std::uint32_t& arHash, const BSResource::ID& arKey)
    {
        arHash = arKey.file;
    }
};

// The table from a file's ID to the number the file got in the registry of files.
struct ScatterTableTraits_63dc90
{
    typedef BSResource::ID KeyType;
    typedef std::uint32_t ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableFileHash_63dc90 HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};
static_assert(sizeof(ScatterTableTraits_63dc90::EntryType) == 0x18, "file table entry size");
static_assert(offsetof(ScatterTableTraits_63dc90::EntryType, Value) == 0x0C, "file table entry value");
static_assert(offsetof(ScatterTableTraits_63dc90::EntryType, pNext) == 0x10, "file table entry next");

// Grows the table and puts its entries into the new block: the work of BSTScatterTable<Traits>::Rehash, written again for
// the two tables whose hash is one 32-bit number of the key, taken as it is. One thing differs from Rehash: the loop that clears
// the new block counts down the local new size itself, not a copy, because uiSize already holds the size and the local
// is not needed after the loop. The shared template is left as it is.
template <class Traits>
void GrowScatterTable(BSTScatterTable<Traits>& arTable)
{
    typedef typename Traits::EntryType EntryType;
    std::uint32_t uiOldSize = arTable.uiSize;
    EntryType* const pOldTable = arTable.kStorage.pTable;
    std::uint32_t uiNewSize = uiOldSize ? uiOldSize * 2 : Traits::StorageType::kFirstSize;

    EntryType* const pNewTable = arTable.kStorage.Allocate(uiNewSize);
    arTable.kStorage.pTable = pNewTable;
    arTable.uiSize = uiNewSize;
    arTable.uiFree = uiNewSize;
    arTable.uiLastFree = uiNewSize;
    if (pNewTable) {
        EntryType* pInit = pNewTable;
        for (; uiNewSize != 0; --uiNewSize) {
            pInit->pNext = nullptr;
            ++pInit;
        }
    }

    if (pOldTable) {
        EntryType* pEntry = pOldTable;
        while (uiOldSize--) {
            if (pEntry->pNext) {
                const std::uint32_t uiHash = arTable.HashOf(pEntry->GetKey());
                if (EntryType* const pEntries = arTable.kStorage.pTable) {
                    EntryType* pDest = &pEntries[uiHash & (arTable.uiSize - 1)];
                    if (!pDest->pNext) {
                        memcpy_s(pDest, sizeof(EntryType), pEntry, sizeof(EntryType));
                        pDest->pNext = arTable.pSentinel;
                        --arTable.uiFree;
                    } else {
                        // NOTE: not tested for null. The new block has room for every old entry.
                        EntryType* const pFree = arTable.GetNewEntry(pEntries);
                        EntryType* pIdeal = &pEntries[arTable.HashOf(pDest->GetKey()) & (arTable.uiSize - 1)];
                        if (pDest == pIdeal) {
                            memcpy_s(pFree, sizeof(EntryType), pEntry, sizeof(EntryType));
                            pFree->pNext = pDest->pNext;
                            pDest->pNext = pFree;
                        } else {
                            // The entry here belongs to another chain: move it to the free place and point its chain there.
                            while (pIdeal->pNext != pDest) {
                                pIdeal = pIdeal->pNext;
                            }
                            memcpy_s(pFree, sizeof(EntryType), pDest, sizeof(EntryType));
                            pIdeal->pNext = pFree;
                            memcpy_s(pDest, sizeof(EntryType), pEntry, sizeof(EntryType));
                            pDest->pNext = arTable.pSentinel;
                        }
                    }
                }
            }
            ++pEntry;
        }
        arTable.kStorage.Free(pOldTable);
    }
}
