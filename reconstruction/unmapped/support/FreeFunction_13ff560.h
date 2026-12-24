// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertCuratedListBundleData_13ff560, ConvertBundle_13fd240: OBSERVED; the messages that each function writes carry its name
// CuratedListBundleData_13ff560, CuratedListBundleData_13ff560::order, Bundle_13fd240, Bundle_13fd240::defaultLocale, Bundle_13fd240::createTime, Bundle_13fd240::updateTime, Bundle_13fd240::publishTime, Bundle_13fd240::hasPublishTime, Bundle_13fd240::deleteTime, Bundle_13fd240::hasDeleteTime, Bundle_13fd240::achievementFriendly, Bundle_13fd240::deleted, Bundle_13fd240::moderated, Bundle_13fd240::published, Bundle_13fd240::bookmarked, Bundle_13fd240::isAuthor, Bundle_13fd240::editable, Bundle_13fd240::marketplace, Bundle_13fd240::authorVerified, Bundle_13fd240::authorOfficial, Bundle_13fd240::reviewRevision, Bundle_13fd240::userReported, FindJson_13e6bd0, ReadUnsigned_1448b90, Text_1b0f558, Text_1af6eb8, Text_1905a90: GUESS(low) STANDIN; original names unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../wrappers/JsonFieldExtractors1.h"

// A bundle of content.
// The members are those ConvertBundle_13fd240 and what it calls fill in, named after their keys.
class Bundle_13fd240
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
    bool deleted;  // 07C1
    bool moderated;  // 07C2
    bool published;  // 07C3
    bool bookmarked;  // 07C4
    bool isAuthor;  // 07C5
    bool editable;  // 07C6
    bool marketplace;  // 07C7
    bool authorVerified;  // 07C8
    bool authorOfficial;  // 07C9
    bool reviewRevision;  // 07CA
    bool userReported;  // 07CB
    std::uint8_t unk07CC[0xa4a4];  // 07CC
};
static_assert(offsetof(Bundle_13fd240, defaultLocale) == 0x58, "defaultLocale offset");
static_assert(offsetof(Bundle_13fd240, createTime) == 0x790, "createTime offset");
static_assert(offsetof(Bundle_13fd240, achievementFriendly) == 0x7c0, "achievementFriendly offset");
static_assert(sizeof(Bundle_13fd240) == 0xac70, "Bundle_13fd240 size");

// A bundle on a curated list.
class CuratedListBundleData_13ff560 : public Bundle_13fd240
{
public:
    std::uint64_t order;  // AC70; guess: its position in the list
};
static_assert(offsetof(CuratedListBundleData_13ff560, order) == 0xac70, "order offset");
static_assert(sizeof(CuratedListBundleData_13ff560) == 0xac78, "CuratedListBundleData_13ff560 size");

extern "C" const char Text_1b0f558[];  // the name of the function
extern "C" const char Text_1af6eb8[];  // the key of the order field
extern "C" const char Text_1905a90[];  // the path of the nested object

// Finds the value at a path below a JSON value; returns 0 when there is one.
int FindJson_13e6bd0(void* a_json, const char* a_path, void** a_value);
// Reads a whole number field; returns whether it was there.
bool ReadUnsigned_1448b90(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, std::uint64_t* a_value, bool a_quietErr, bool a_quietMissing);
// Fills in the rest of the result from the nested object.
void ConvertBundle_13fd240(void* a_json, Bundle_13fd240* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

void ConvertCuratedListBundleData_13ff560(void* a_json, CuratedListBundleData_13ff560* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);  // compared: 0x13ff560
