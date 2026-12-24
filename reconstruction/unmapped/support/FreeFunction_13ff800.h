// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertCuratedListContentData_13ff800, ConvertContent_13fe850: OBSERVED; the messages that each function writes carry its name
// CuratedListContentData_13ff800, CuratedListContentData_13ff800::order, Content_13fe850, Content_13fe850::defaultLocale, Content_13fe850::createTime, Content_13fe850::updateTime, Content_13fe850::publishTime, Content_13fe850::hasPublishTime, Content_13fe850::deleteTime, Content_13fe850::hasDeleteTime, Content_13fe850::achievementFriendly, Content_13fe850::beta, Content_13fe850::deleted, Content_13fe850::maintenance, Content_13fe850::moderated, Content_13fe850::published, Content_13fe850::restricted, Content_13fe850::liked, Content_13fe850::subscribed, Content_13fe850::bookmarked, Content_13fe850::isAuthor, Content_13fe850::editable, Content_13fe850::marketplace, Content_13fe850::authorVerified, Content_13fe850::authorOfficial, Content_13fe850::reviewRevision, Content_13fe850::userReported, Content_13fe850::legacyContentID, FindJson_13e6bd0, ReadUnsigned_1448b90, Text_1b0f510, Text_1af6eb8, Text_1905a90: GUESS(low) STANDIN; original names unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../wrappers/JsonFieldExtractors1.h"

// A piece of content.
// The members are those ConvertContent_13fe850 and what it calls fill in, named after their keys.
class Content_13fe850
{
public:
    std::uint8_t unk0000[0x58];  // 0000
    std::int32_t defaultLocale;  // 0058
    std::uint8_t unk005C[0x734];  // 005C
    std::int64_t createTime;  // 0790
    std::int64_t updateTime;  // 0798
    std::int64_t publishTime;  // 07A0
    bool hasPublishTime;  // 07A8
    std::int64_t deleteTime;  // 07B0
    bool hasDeleteTime;  // 07B8
    std::uint8_t unk07B9[0x7];  // 07B9
    bool achievementFriendly;  // 07C0
    bool beta;  // 07C1
    bool deleted;  // 07C2
    bool maintenance;  // 07C3
    bool moderated;  // 07C4
    bool published;  // 07C5
    bool restricted;  // 07C6
    bool liked;  // 07C7
    bool subscribed;  // 07C8
    bool bookmarked;  // 07C9
    bool isAuthor;  // 07CA
    bool editable;  // 07CB
    bool marketplace;  // 07CC
    bool authorVerified;  // 07CD
    bool authorOfficial;  // 07CE
    bool reviewRevision;  // 07CF
    bool userReported;  // 07D0
    std::uint8_t unk07D1[0x4f77];  // 07D1
    std::uint64_t legacyContentID;  // 5748
    std::uint8_t unk5750[0x5400];  // 5750
};
static_assert(offsetof(Content_13fe850, defaultLocale) == 0x58, "defaultLocale offset");
static_assert(offsetof(Content_13fe850, createTime) == 0x790, "createTime offset");
static_assert(offsetof(Content_13fe850, achievementFriendly) == 0x7c0, "achievementFriendly offset");
static_assert(offsetof(Content_13fe850, legacyContentID) == 0x5748, "legacyContentID offset");
static_assert(sizeof(Content_13fe850) == 0xab50, "Content_13fe850 size");

// A piece of content on a curated list.
class CuratedListContentData_13ff800 : public Content_13fe850
{
public:
    std::uint64_t order;  // AB50; guess: its position in the list
};
static_assert(offsetof(CuratedListContentData_13ff800, order) == 0xab50, "order offset");
static_assert(sizeof(CuratedListContentData_13ff800) == 0xab58, "CuratedListContentData_13ff800 size");

extern "C" const char Text_1b0f510[];  // the name of the function
extern "C" const char Text_1af6eb8[];  // the key of the order field
extern "C" const char Text_1905a90[];  // the path of the nested object

// Finds the value at a path below a JSON value; returns 0 when there is one.
int FindJson_13e6bd0(void* a_json, const char* a_path, void** a_value);
// Reads a whole number field; returns whether it was there.
bool ReadUnsigned_1448b90(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, std::uint64_t* a_value, bool a_quietErr, bool a_quietMissing);
// Fills in the rest of the result from the nested object.
void ConvertContent_13fe850(void* a_json, Content_13fe850* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

void ConvertCuratedListContentData_13ff800(void* a_json, CuratedListContentData_13ff800* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);  // compared: 0x13ff800
