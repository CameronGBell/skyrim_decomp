// Source exposure: mixed (the pinned image listing, community and CrashLogger declarations, RTTI names through project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContentUpdate_125f4b0, ContentSource125f4b0, ContentIds125f4b0: GUESS(low) STANDIN; each source string is parsed into a content identifier
// Update, Reset, Populate, ReadFields, Clear, Append, ids, loaded, a_source, a_id, first, last, count, entry, index: GUESS(low)
// unk08, unk88, unk98, unkB0, unk138, unkC0, unk140, unk258, unk00, begin, end, capacityEnd, local, size: GUESS(low)
#pragma once

#include "../../bscore/BSTArray_73c7e0.h"
#include "FreeFunction_12cb050.h"
#include "FixedString_1349f30.h"
#include "BSStringT_5f8e60.h"
#include <new>

using ContentText125f4b0 = bnet::impl::FixedString<64, 1, 1, bnet::impl::StdAllocator<char>>;

// NumberedText125f4b0, number, text: GUESS(low); as in BSUserContent.h, whose array declaration has no append operation
struct NumberedText125f4b0
{
    std::uint32_t number;   // 00
    BSStringT_5f8e60 text;  // 08
};

class ContentSource125f4b0
{
public:
    void ReadFields(BSStringT_5f8e60&, NumberedText125f4b0&, BSStringT_5f8e60&, std::uint64_t&) const;  // callee at 0x12925d0

    std::uint8_t unk00[0x5740];         // 0000
    ContentText125f4b0* begin;          // 5740
    ContentText125f4b0* end;            // 5748
    ContentText125f4b0* capacityEnd;    // 5750
    std::size_t size;                   // 5758
    ContentText125f4b0 local[];        // 5760
};

class ContentIds125f4b0 : public BSTArray<BSPlatform::BSContentId>
{
public:
    // Destroy the previous contents while keeping the allocation.
    void Clear()
    {
        if (_data) {
            auto* entry = begin();
            if (_size) {
                for (std::size_t count = _size; count > 0; --count) {
                    entry->~BSContentId();
                    ++entry;
                }
            }
            _size = 0;
        }
    }

    // Copy an identifier into the next free slot.
    void Append(const BSPlatform::BSContentId& a_id)
    {
        const auto index = AddUninitialized();
        new (begin() + index) BSPlatform::BSContentId(a_id);
    }
};

class ContentUpdate_125f4b0
{
public:
    virtual ~ContentUpdate_125f4b0();
    virtual void Reset();
    void Populate(const ContentSource125f4b0& a_source);  // callee at 0x126a3a0
    void Update(const ContentSource125f4b0& a_source);

    std::uint8_t unk08[0x80];   // 008
    BSStringT_5f8e60 unk88;     // 088
    NumberedText125f4b0 unk98;   // 098
    BSStringT_5f8e60 unkB0;     // 0B0
    std::uint8_t unkC0[0x78];   // 0C0
    std::uint64_t unk138;       // 138
    std::uint8_t unk140[0x100]; // 140
    ContentIds125f4b0 ids;      // 240
    std::uint8_t unk258;        // 258
    bool loaded;                // 259
};
