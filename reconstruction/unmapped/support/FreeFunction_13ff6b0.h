// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertCuratedListCollectionData_13ff6b0, ConvertCollection_13fddc0: OBSERVED; the messages that each function writes carry its name
// CuratedListCollectionData_13ff6b0, CuratedListCollectionData_13ff6b0::order, Collection_13fddc0, Collection_13fddc0::language, Collection_13fddc0::deleted, Collection_13fddc0::moderated, Collection_13fddc0::subscribed, Collection_13fddc0::bookmarked, Collection_13fddc0::beta, Collection_13fddc0::maintenance, Collection_13fddc0::published, Collection_13fddc0::isAuthor, Collection_13fddc0::editable, Collection_13fddc0::authorVerified, Collection_13fddc0::authorOfficial, Collection_13fddc0::createTime, Collection_13fddc0::updateTime, Collection_13fddc0::publishTime, Collection_13fddc0::hasPublishTime, Collection_13fddc0::deleteTime, Collection_13fddc0::hasDeleteTime, FindJson_13e6bd0, ReadUnsigned_1448b90, Text_1b0f530, Text_1af6eb8, Text_1905a90: GUESS(low) STANDIN; original names unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../wrappers/JsonFieldExtractors1.h"

// A collection of content.
// The members are those ConvertCollection_13fddc0 and what it calls fill in, named after their keys.
class Collection_13fddc0
{
public:
    std::uint8_t unk0000[0x518];  // 0000
    std::int32_t language;  // 0518
    bool deleted;  // 051C
    bool moderated;  // 051D
    bool subscribed;  // 051E
    bool bookmarked;  // 051F
    bool beta;  // 0520
    bool maintenance;  // 0521
    bool published;  // 0522
    bool isAuthor;  // 0523
    bool editable;  // 0524
    bool authorVerified;  // 0525
    bool authorOfficial;  // 0526
    std::uint8_t unk0527[0x191];  // 0527
    std::int64_t createTime;  // 06B8
    std::int64_t updateTime;  // 06C0
    std::int64_t publishTime;  // 06C8
    bool hasPublishTime;  // 06D0
    std::int64_t deleteTime;  // 06D8
    bool hasDeleteTime;  // 06E0
    std::uint8_t unk06E1[0x2457];  // 06E1
};
static_assert(offsetof(Collection_13fddc0, language) == 0x518, "language offset");
static_assert(offsetof(Collection_13fddc0, createTime) == 0x6b8, "createTime offset");
static_assert(sizeof(Collection_13fddc0) == 0x2b38, "Collection_13fddc0 size");

// A collection on a curated list.
class CuratedListCollectionData_13ff6b0 : public Collection_13fddc0
{
public:
    std::uint64_t order;  // 2B38; guess: its position in the list
};
static_assert(offsetof(CuratedListCollectionData_13ff6b0, order) == 0x2b38, "order offset");
static_assert(sizeof(CuratedListCollectionData_13ff6b0) == 0x2b40, "CuratedListCollectionData_13ff6b0 size");

extern "C" const char Text_1b0f530[];  // the name of the function
extern "C" const char Text_1af6eb8[];  // the key of the order field
extern "C" const char Text_1905a90[];  // the path of the nested object

// Finds the value at a path below a JSON value; returns 0 when there is one.
int FindJson_13e6bd0(void* a_json, const char* a_path, void** a_value);
// Reads a whole number field; returns whether it was there.
bool ReadUnsigned_1448b90(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, std::uint64_t* a_value, bool a_quietErr, bool a_quietMissing);
// Fills in the rest of the result from the nested object.
void ConvertCollection_13fddc0(void* a_json, Collection_13fddc0* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

void ConvertCuratedListCollectionData_13ff6b0(void* a_json, CuratedListCollectionData_13ff6b0* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);  // compared: 0x13ff6b0
