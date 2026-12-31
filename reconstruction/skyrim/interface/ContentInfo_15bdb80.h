// Source exposure: mixed (the pinned image listing and its exception data; through the included headers: community headers, sibling game-code names and locations, 2013 map names, type information of the image, CrashLogger PDB names; sibling source f4_decomp, only named there by the origin check).
// Code origin: written from the pinned image listing; the members follow the merged skyrim/interface/ContentInfo_15bdf90.h, the destructor CollectionInfo::~CollectionInfo of skyrim/interface/CollectionInfo_15bfad0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContentInfo: STANDIN GUESS(low); declared again because the class of skyrim/interface/ContentInfo_15bdf90.h has no destructor and keeps the vector at 0x128 without the type of its elements
// ContentTexts15bdb80: STANDIN GUESS(low); the array of texts with a destructor, which TextList15bcd20 of skyrim/interface/CreationTexts15bcd20_15bcd20.h does not have
// title, summary, description, unk060, unk080, unk090, unk0A8, unk0D0, unk0D4, baseImageId, imageId, pictures, Picture15bda90, unk128, texts, moreTexts, Function15bda90: GUESS(low)
// BSString: from bscore/BSString_60b4f0.h; TextList15bcd20, ReleaseTexts: from skyrim/interface/CreationTexts15bcd20_15bcd20.h; IdText_97f40: from unmapped/support/IdTextPair_97f40.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "skyrim/interface/CreationTexts15bcd20_15bcd20.h"
#include "unmapped/support/IdTextPair_97f40.h"

struct Picture15bda90;

// A list of texts that gives everything back at its end.
class ContentTexts15bdb80 : public TextList15bcd20
{
public:
    // Destroys the texts and frees the storage; the base classes then end as well.
    ~ContentTexts15bdb80() { ReleaseTexts(true); }
};
static_assert(sizeof(ContentTexts15bdb80) == 0x18, "ContentTexts15bdb80 size");

// noinline: the image calls the destructor of this vector out of line at 0x10cf70, where the same code is compared as the _Tidy of a vector of strings in std/Std_pqueue_std__string_10c9a0.cpp.
extern template std::vector<std::string>::~vector();  // callee at 0x10cf70

// What is known about one piece of content the Creations menu shows.
class ContentInfo
{
public:
    ~ContentInfo();  // compared: 0x15bdb80

    // Forgets everything that was read about the content.
    void Function15bda90();  // callee at 0x15bda90

    std::string                  title;         // 000
    std::string                  summary;       // 020
    std::string                  description;   // 040
    std::string                  unk060;        // 060
    BSString                     unk080;        // 080
    IdText_97f40                 unk090;        // 090
    std::uint64_t                unk0A8[5];     // 0A8
    std::uint32_t                unk0D0;        // 0D0
    std::uint8_t                 unk0D4[0x2C];  // 0D4
    std::uint64_t                baseImageId;   // 100
    std::uint64_t                imageId;       // 108
    std::vector<Picture15bda90*> pictures;      // 110
    std::vector<std::string>     unk128;        // 128
    ContentTexts15bdb80          texts;         // 140
    ContentTexts15bdb80          moreTexts;     // 158
};
static_assert(offsetof(ContentInfo, unk080) == 0x80, "ContentInfo::unk080 offset");
static_assert(offsetof(ContentInfo, unk0D0) == 0xD0, "ContentInfo::unk0D0 offset");
static_assert(offsetof(ContentInfo, baseImageId) == 0x100, "ContentInfo::baseImageId offset");
static_assert(offsetof(ContentInfo, pictures) == 0x110, "ContentInfo::pictures offset");
static_assert(offsetof(ContentInfo, moreTexts) == 0x158, "ContentInfo::moreTexts offset");
static_assert(sizeof(ContentInfo) == 0x170, "ContentInfo size");
