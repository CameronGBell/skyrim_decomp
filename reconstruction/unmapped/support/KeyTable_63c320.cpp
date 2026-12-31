// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h and ScatterTableTraits_63def0.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names, community headers and locations in the FO4 sibling, reported by the origin check and not opened).
// Code origin: KeyTable_63c320::TryInsert is adapted from TrySetAt of the MIT-licensed BSTScatterTable (bscore/BSTScatterTable.h); everything else is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: KeyTable_63c320::TryInsert from BSTScatterTable<Traits>::TrySetAt in bscore/BSTScatterTable.h
// 0x63c320 KeyTable_63c320::SetAt
// CI hash: 0x63c320 ?SetAt@KeyTable_63c320@@QEAA_NAEBUKey_63def0@@AEBUSetValue@@AEAUNoOpPreviousValueFunctor@@@Z
#include "KeyTable_63c320.h"

#include <cstring>

// Tries once to store the key. Returns false if the table has no place for it; a key that is already there counts as stored.
inline bool KeyTable_63c320::TryInsert(std::uint32_t auiHash, const KeyType& arKey, const ValueType& arValue)
{
    if (EntryType* const pEntries = kStorage.pTable) {
        EntryType* pEntry = &pEntries[auiHash & (uiSize - 1)];
        if (!pEntry->pNext) {
            Construct(pEntry, pSentinel, arKey, arValue);
            --uiFree;
            return true;
        }
        EntryType* pIter = pEntry;
        do {
            if (KeysEqual(pIter->GetKey(), arKey)) {
                return true;
            }
            pIter = pIter->pNext;
        } while (pIter != pSentinel);
        if (EntryType* const pFree = GetNewEntry(kStorage.pTable)) {
            std::uint32_t uiIdeal;
            ScatterTableTraits_63def0::HashPolicy::Generate(uiIdeal, pEntry->GetKey());
            EntryType* pIdeal = &pEntries[uiIdeal & (uiSize - 1)];
            if (pEntry == pIdeal) {
                Construct(pFree, pEntry->pNext, arKey, arValue);
                pEntry->pNext = pFree;
            } else {
                // The entry here belongs to another chain: move it to the free place and point its chain there.
                while (pIdeal->pNext != pEntry) {
                    pIdeal = pIdeal->pNext;
                }
                std::memcpy(pFree, pEntry, sizeof(EntryType));
                pIdeal->pNext = pFree;
                Construct(pEntry, pSentinel, arKey, arValue);
            }
            return true;
        }
    }
    return false;
}

// Adds the key; the table grows until there is a place for it. Always returns true. arPreviousValue would receive the
// replaced value; a set has none, so the argument is not read.
bool KeyTable_63c320::SetAt(const KeyType& arKey, const ValueType& arValue, NoOpPreviousValueFunctor& arPreviousValue)
{
    const std::uint32_t uiHash = HashOf(arKey);
    while (!TryInsert(uiHash, arKey, arValue)) {
        Rehash();
    }
    return true;
}
