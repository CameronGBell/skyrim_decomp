// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: adapted from the merged unit 0x148c720 (unmapped/support/ScatterTable_148c720), with the value type changed to a string and the slot search split into Insert; free-slot search from the included FreeFunction_62ff80.h.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228 (credited by the adapted unit)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTable_62b560::Insert: SIBLING(fo4-private@1b765c70, author-permission); through the adapted unit, which gives this source for its free-slot search
// SetAtImpl, NoOpPreviousValueFunctor: SYMBOLS(fo4-pdb) STANDIN
// CRC32Calculator, SizeOf64, Function62ff80, ScatterTable62ff80, GetNewEntry: labelled in FreeFunction_62ff80.h
// ScatterTable_62b560, KeyValue_62b560, Pair, Entry_62b560, NoOpPreviousValueFunctor_62b560, HashOf_62b560, Entries, Sentinel, TakeFreeEntry: GUESS(low)
// Key, Value, pNext: SYMBOLS(fo4-pdb) STANDIN
#pragma once

#include "../../bscore/BSFixedString.h"
#include "FreeFunction_62ff80.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

// The checksum of a key's string handle.
inline std::uint32_t HashOf_62b560(const BSFixedString& arKey)
{
    std::uint32_t uiCRC;
    CRC32Calculator::SizeOf64(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arKey));
    return uiCRC;
}

struct KeyValue_62b560
{
    KeyValue_62b560(const BSFixedString& arKey, const BSFixedString& arValue) : Key(arKey), Value(arValue) {}

    BSFixedString Key;    // 00
    BSFixedString Value;  // 08
};
static_assert(sizeof(KeyValue_62b560) == 0x10, "KeyValue_62b560 size");

struct Entry_62b560
{
    Entry_62b560(const BSFixedString& arKey, const BSFixedString& arValue, Entry_62b560* apNext)
        : Pair(arKey, arValue), pNext(apNext)
    {
    }

    KeyValue_62b560 Pair;  // 00
    Entry_62b560* pNext;   // 10
};
static_assert(sizeof(Entry_62b560) == 0x18, "Entry_62b560 size");

// Told about a value before it is replaced; this one does nothing with it.
struct NoOpPreviousValueFunctor_62b560
{
};

// A chained table from one pooled string to another.
struct ScatterTable_62b560 : public ScatterTable62ff80
{
    template <class F>
    bool SetAtImpl(const BSFixedString& arKey, const BSFixedString& arValue, F& arPreviousValue);

    // Stores the pair under a hash already computed; false when every slot is taken.
    bool Insert(std::uint32_t auiHash, const BSFixedString& arKey, const BSFixedString& arValue);

    // The merged table types keys and values as plain 64-bit numbers; these give its entries with their strings.
    Entry_62b560* Entries() const { return reinterpret_cast<Entry_62b560*>(pTable); }
    Entry_62b560* Sentinel() const { return reinterpret_cast<Entry_62b560*>(pSentinel); }
    Entry_62b560* TakeFreeEntry() { return reinterpret_cast<Entry_62b560*>(GetNewEntry(pTable)); }
};
