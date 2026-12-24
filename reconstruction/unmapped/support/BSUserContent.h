// Source exposure: mixed (community headers; the pinned image's RTTI, std::function tables and listing).
// Code origin: declarations written from the pinned image listing: the layouts come from the copy constructors and destructors of the classes; the array comes from the merged bscore/BSTArray.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BSPlatform::BNetResult, BSPlatform::BSUserContent, BSPlatform::BSUserContentCollection: EXE_RTTI
// BSStringT_5f8e60, BSStringT_5f8e60::_data, BSStringT_5f8e60::_size, BSStringT_5f8e60::_capacity, BSStringT_5f8e60::EMPTY, BSStringT_5f8e60::c_str: STANDIN GUESS(low); after BSStringT of CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
// BSStringT_5f8e60::Set: GUESS(low); the name merged headers give the callee at 0x10d710
// BSPlatform::NumberedText, BSPlatform::TextPair, number, text, first, second, unk00, unk04, unk0C, a_text, a_other, a_length: GUESS(low)
// BSUserContent members: GUESS(low) STANDIN; types and offsets come from its copy constructor and destructor, the meanings are unknown
// BSUserContentCollection::Entry and the other members: GUESS(low) STANDIN; types and offsets come from its copy constructor and destructor, the meanings are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/BSTArray.h"

// The owning string. The merged declarations of BSStringT have no constructors and no assignment, which these
// functions use.
class BSStringT_5f8e60
{
public:
    static const char EMPTY[1];  // 0x1b58020

    BSStringT_5f8e60() : _data(nullptr), _size(0), _capacity(0) {}
    BSStringT_5f8e60(const char* a_text) : _data(nullptr), _size(0), _capacity(0) { Set(a_text); }
    BSStringT_5f8e60(const BSStringT_5f8e60& a_other);  // declared only, so that a copy is not a plain pointer copy
    ~BSStringT_5f8e60();                                // callee at 0x10d6a0

    BSStringT_5f8e60& operator=(const BSStringT_5f8e60& a_other)
    {
        Set(a_other.c_str());
        return *this;
    }

    const char* c_str() const { return _data ? _data : EMPTY; }
    bool        Set(const char* a_text, std::uint32_t a_length = 0);  // callee at 0x10d710

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSStringT_5f8e60) == 0x10, "BSStringT_5f8e60 size");

namespace BSPlatform
{
// The outcome of a request to the online service.
enum BNetResult : int;

// A number and a text.
struct NumberedText
{
    std::uint32_t number;   // 00
    BSStringT_5f8e60 text;  // 08
};
static_assert(sizeof(NumberedText) == 0x18, "NumberedText size");

// Two numbers and two texts.
struct TextPair
{
    std::uint32_t unk00;      // 00
    std::uint32_t unk04;      // 04
    BSStringT_5f8e60 first;   // 08
    BSStringT_5f8e60 second;  // 18
};
static_assert(sizeof(TextPair) == 0x28, "TextPair size");

// One piece of user content, such as a mod.
class BSUserContent
{
public:
    BSUserContent(const BSUserContent& a_other);  // callee at 0x584ba0, declared only
    virtual ~BSUserContent();

    BSStringT_5f8e60 unk08;                  // 008
    BSStringT_5f8e60 unk18;                  // 018
    BSStringT_5f8e60 unk28;                  // 028
    BSStringT_5f8e60 unk38;                  // 038
    BSStringT_5f8e60 unk48;                  // 048
    BSStringT_5f8e60 unk58;                  // 058
    BSStringT_5f8e60 unk68;                  // 068
    BSStringT_5f8e60 unk78;                  // 078
    BSStringT_5f8e60 unk88;                  // 088
    NumberedText unk98;                      // 098
    BSStringT_5f8e60 unkB0;                  // 0B0
    std::uint64_t unkC0;                     // 0C0
    std::uint64_t unkC8;                     // 0C8
    TextPair unkD0;                          // 0D0
    std::uint64_t unkF8;                     // 0F8
    bool unk100;                             // 100
    bool unk101;                             // 101
    bool unk102;                             // 102
    bool unk103;                             // 103
    bool unk104;                             // 104
    bool unk105;                             // 105
    bool unk106;                             // 106
    bool unk107;                             // 107
    bool unk108;                             // 108
    bool unk109;                             // 109
    bool unk10A;                             // 10A
    bool unk10B;                             // 10B
    bool unk10C;                             // 10C
    bool unk10D;                             // 10D
    bool unk10E;                             // 10E
    bool unk10F;                             // 10F
    bool unk110;                             // 110
    bool unk111;                             // 111
    bool unk112;                             // 112
    std::uint32_t unk114;                    // 114
    std::uint32_t unk118;                    // 118
    BSStringT_5f8e60 unk120;                 // 120
    std::uint32_t unk130;                    // 130
    std::uint64_t unk138;                    // 138
    std::uint64_t unk140;                    // 140
    std::uint64_t unk148;                    // 148
    std::uint32_t unk150;                    // 150
    std::uint32_t unk154;                    // 154
    std::uint64_t unk158;                    // 158
    std::uint64_t unk160;                    // 160
    std::uint64_t unk168;                    // 168
    std::uint64_t unk170;                    // 170
    std::uint64_t unk178;                    // 178
    std::uint64_t unk180;                    // 180
    std::uint64_t unk188;                    // 188
    std::shared_ptr<void> unk190;            // 190
    std::shared_ptr<void> unk1A0;            // 1A0
    BSTArray<std::shared_ptr<void>> unk1B0;  // 1B0
    BSTArray<std::uint32_t> unk1C8;          // 1C8
    BSTArray<BSStringT_5f8e60> unk1E0;       // 1E0
    BSTArray<TextPair> unk1F8;               // 1F8
    BSTArray<std::uint32_t> unk210;          // 210
    BSTArray<std::shared_ptr<void>> unk228;  // 228
    BSTArray<TextPair> unk240;               // 240
    bool unk258;                             // 258
    bool unk259;                             // 259
    BSStringT_5f8e60 unk260;                 // 260
    BSStringT_5f8e60 unk270;                 // 270
    bool unk280;                             // 280
    std::uint64_t unk288;                    // 288
    std::uint64_t unk290;                    // 290
    std::uint64_t unk298;                    // 298
    std::uint64_t unk2A0;                    // 2A0
};
static_assert(sizeof(BSUserContent) == 0x2A8, "BSUserContent size");
static_assert(offsetof(BSUserContent, unk98) == 0x98, "BSUserContent::unk98 offset");
static_assert(offsetof(BSUserContent, unkD0) == 0xD0, "BSUserContent::unkD0 offset");
static_assert(offsetof(BSUserContent, unk100) == 0x100, "BSUserContent::unk100 offset");
static_assert(offsetof(BSUserContent, unk120) == 0x120, "BSUserContent::unk120 offset");
static_assert(offsetof(BSUserContent, unk190) == 0x190, "BSUserContent::unk190 offset");
static_assert(offsetof(BSUserContent, unk1B0) == 0x1B0, "BSUserContent::unk1B0 offset");
static_assert(offsetof(BSUserContent, unk260) == 0x260, "BSUserContent::unk260 offset");
static_assert(offsetof(BSUserContent, unk2A0) == 0x2A0, "BSUserContent::unk2A0 offset");

// A named group of user content. The merged unit Owner5ad950_5ad950 is the deleting destructor of this class; its
// class Owner5ad950 has no copy constructor, which the users of this header need.
class BSUserContentCollection
{
public:
    struct Entry;  // 0x40 bytes, starts like a TextPair

    BSUserContentCollection(const BSUserContentCollection& a_other);  // callee at 0x5acdb0, declared only
    virtual ~BSUserContentCollection();

    BSStringT_5f8e60 unk08;                  // 008
    BSStringT_5f8e60 unk18;                  // 018
    BSStringT_5f8e60 unk28;                  // 028
    BSStringT_5f8e60 unk38;                  // 038
    BSStringT_5f8e60 unk48;                  // 048
    BSStringT_5f8e60 unk58;                  // 058
    BSStringT_5f8e60 unk68;                  // 068
    BSStringT_5f8e60 unk78;                  // 078
    NumberedText unk88;                      // 088
    BSStringT_5f8e60 unkA0;                  // 0A0
    TextPair unkB0;                          // 0B0
    bool unkD8;                              // 0D8
    bool unkD9;                              // 0D9
    bool unkDA;                              // 0DA
    bool unkDB;                              // 0DB
    bool unkDC;                              // 0DC
    bool unkDD;                              // 0DD
    bool unkDE;                              // 0DE
    bool unkDF;                              // 0DF
    bool unkE0;                              // 0E0
    bool unkE1;                              // 0E1
    bool unkE2;                              // 0E2
    bool unkE3;                              // 0E3
    bool unkE4;                              // 0E4
    bool unkE5;                              // 0E5
    std::uint32_t unkE8;                     // 0E8
    std::uint32_t unkEC;                     // 0EC
    std::uint64_t unkF0;                     // 0F0
    std::uint64_t unkF8;                     // 0F8
    std::shared_ptr<void> unk100;            // 100
    std::shared_ptr<void> unk110;            // 110
    BSTArray<std::shared_ptr<void>> unk120;  // 120
    BSTArray<Entry> unk138;                  // 138
    BSTArray<Entry> unk150;                  // 150
    BSTArray<std::uint32_t> unk168;          // 168
    BSTArray<BSStringT_5f8e60> unk180;       // 180
};
static_assert(sizeof(BSUserContentCollection) == 0x198, "BSUserContentCollection size");
static_assert(offsetof(BSUserContentCollection, unk88) == 0x88, "BSUserContentCollection::unk88 offset");
static_assert(offsetof(BSUserContentCollection, unkB0) == 0xB0, "BSUserContentCollection::unkB0 offset");
static_assert(offsetof(BSUserContentCollection, unkD8) == 0xD8, "BSUserContentCollection::unkD8 offset");
static_assert(offsetof(BSUserContentCollection, unk100) == 0x100, "BSUserContentCollection::unk100 offset");
static_assert(offsetof(BSUserContentCollection, unk120) == 0x120, "BSUserContentCollection::unk120 offset");
static_assert(offsetof(BSUserContentCollection, unk180) == 0x180, "BSUserContentCollection::unk180 offset");
}  // namespace BSPlatform
