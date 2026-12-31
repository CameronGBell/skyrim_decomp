// Source exposure: mixed (community headers; sibling symbol data; sibling game-code body through a repository header; the pinned image listing).
// Code origin: stamped as a twin of 0x62b560 (unmapped/support/ScatterTable_62b560), itself adapted from the merged unit 0x148c720 (unmapped/support/ScatterTable_148c720), with the value type changed to a string and the slot search split into Insert; free-slot search from the included FreeFunction_11967a0.h.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228 (credited by the adapted unit)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTable_11965d0::Insert: SIBLING(fo4-private@1b765c70, author-permission); through the adapted unit, which gives this source for its free-slot search
// SetAtImpl, NoOpPreviousValueFunctor: SYMBOLS(fo4-pdb) STANDIN
// CRC32Calculator, SizeOf64, Function11967a0, ScatterTable11967a0, GetNewEntry: labelled in FreeFunction_11967a0.h
// ScatterTable_11965d0, KeyValue_11965d0, Pair, Entry_11965d0, FixedString_11965d0, FixedString_11965d0::Copy, value, NoOpPreviousValueFunctor_11965d0, HashOf_11965d0, Entries, Sentinel, TakeFreeEntry: GUESS(low)
// Key, Value, pNext: SYMBOLS(fo4-pdb) STANDIN
// BSTranslator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, as in the merged bsscaleform/BSScaleformTranslator_117f070.h
// BSTranslator::AddTranslation, BSTranslator::unk00, BSTranslator::translations: GUESS(low)
#pragma once

#include "FreeFunction_11967a0.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

// A pooled string handle of the second kind: its copy and release functions are not those of the shared string class.
struct FixedString_11965d0
{
    FixedString_11965d0(const FixedString_11965d0& arOther);  // callee at 0xeb1a20
    ~FixedString_11965d0();                                   // callee at 0xeb1a70
    void Copy(const FixedString_11965d0& arOther);            // callee at 0xeb1b70

    const char* value;  // 00
};
static_assert(sizeof(FixedString_11965d0) == 0x8, "FixedString_11965d0 size");

// The checksum of a key's string handle.
inline std::uint32_t HashOf_11965d0(const FixedString_11965d0& arKey)
{
    std::uint32_t uiCRC;
    CRC32Calculator::SizeOf64(uiCRC, *reinterpret_cast<const std::uint64_t*>(&arKey));
    return uiCRC;
}

struct KeyValue_11965d0
{
    KeyValue_11965d0(const FixedString_11965d0& arKey, const FixedString_11965d0& arValue) : Key(arKey), Value(arValue) {}

    FixedString_11965d0 Key;    // 00
    FixedString_11965d0 Value;  // 08
};
static_assert(sizeof(KeyValue_11965d0) == 0x10, "KeyValue_11965d0 size");

struct Entry_11965d0
{
    Entry_11965d0(const FixedString_11965d0& arKey, const FixedString_11965d0& arValue, Entry_11965d0* apNext)
        : Pair(arKey, arValue), pNext(apNext)
    {
    }

    KeyValue_11965d0 Pair;  // 00
    Entry_11965d0* pNext;   // 10
};
static_assert(sizeof(Entry_11965d0) == 0x18, "Entry_11965d0 size");

// Told about a value before it is replaced; this one does nothing with it.
struct NoOpPreviousValueFunctor_11965d0
{
};

// A chained table from one pooled string to another.
struct ScatterTable_11965d0 : public ScatterTable11967a0
{
    template <class F>
    bool SetAtImpl(const FixedString_11965d0& arKey, const FixedString_11965d0& arValue, F& arPreviousValue);

    // Stores the pair under a hash already computed; false when every slot is taken.
    bool Insert(std::uint32_t auiHash, const FixedString_11965d0& arKey, const FixedString_11965d0& arValue);

    // The merged table types keys and values as plain 64-bit numbers; these give its entries with their strings.
    Entry_11965d0* Entries() const { return reinterpret_cast<Entry_11965d0*>(pTable); }
    Entry_11965d0* Sentinel() const { return reinterpret_cast<Entry_11965d0*>(pSentinel); }
    Entry_11965d0* TakeFreeEntry() { return reinterpret_cast<Entry_11965d0*>(GetNewEntry(pTable)); }
};

// The table of loaded translations, from a text's key to the text shown for it.
struct BSTranslator
{
    bool AddTranslation(const FixedString_11965d0& arKey, const FixedString_11965d0& arTranslation);  // compared: 0x1196510

    std::uint64_t unk00;                // 00
    ScatterTable_11965d0 translations;  // 08
};
static_assert(sizeof(BSTranslator) == 0x30, "BSTranslator size");
