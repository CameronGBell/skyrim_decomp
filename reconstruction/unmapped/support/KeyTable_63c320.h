// Source exposure: mixed (compared functions from the pinned image; through BSTScatterTable.h and ScatterTableTraits_63def0.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names, community headers and locations in the FO4 sibling, reported by the origin check and not opened).
// Code origin: KeyTable_63c320::TryInsert is adapted from TrySetAt of the MIT-licensed BSTScatterTable (bscore/BSTScatterTable.h); everything else is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: KeyTable_63c320::TryInsert from BSTScatterTable<Traits>::TrySetAt in bscore/BSTScatterTable.h
// Key_63def0, ScatterTableTraits_63def0, KeyType, ValueType, EntryType, HashPolicy, unk00, unk04, unk08: from unmapped/support/ScatterTableTraits_63def0.h, labelled there
// BSTScatterTable, NoOpPreviousValueFunctor, KeysEqual, Construct, GetNewEntry, HashOf, Generate, GetKey, Rehash, kStorage, pTable, pNext, pSentinel, uiSize, uiFree: from bscore/BSTScatterTable.h, labelled there
// TryInsert: GUESS(low); body adapted from BSTScatterTable<Traits>::TrySetAt in bscore/BSTScatterTable.h
// KeyTable_63c320, SetAt, FirstPair, arKey, arValue, arPreviousValue, auiHash, arLeft, arRight, pEntries, pEntry, pFree, pIdeal, pIter, uiHash, uiIdeal: GUESS(low)
#pragma once

#include "ScatterTableTraits_63def0.h"

// The first two numbers of a key as one.
inline std::uint64_t FirstPair(const Key_63def0& arKey)
{
    return (static_cast<std::uint64_t>(arKey.unk04) << 32) | arKey.unk00;
}

// Compares the last number of two keys, then the first two together.
inline bool KeysEqual(const Key_63def0& arLeft, const Key_63def0& arRight)
{
    return arLeft.unk08 == arRight.unk08 && FirstPair(arLeft) == FirstPair(arRight);
}

// A set of 12-byte keys, with an insert that leaves a stored key alone and still reports success.
class KeyTable_63c320 : public BSTScatterTable<ScatterTableTraits_63def0>
{
public:
    bool SetAt(const KeyType& arKey, const ValueType& arValue, NoOpPreviousValueFunctor& arPreviousValue);  // compared: 0x63c320

private:
    bool TryInsert(std::uint32_t auiHash, const KeyType& arKey, const ValueType& arValue);
};
