// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertCuratedListCollectionData_13ff6b0, ConvertCollection_13fddc0: OBSERVED; the messages that each function writes carry its name
// CuratedListCollectionData_13ff6b0, CuratedListCollectionData_13ff6b0::order, Collection_13fddc0, Collection_13fddc0::collectionID, Collection_13fddc0::product, Collection_13fddc0::title, Collection_13fddc0::description, Collection_13fddc0::overview, Collection_13fddc0::customData, Collection_13fddc0::language, Collection_13fddc0::deleted, Collection_13fddc0::moderated, Collection_13fddc0::subscribed, Collection_13fddc0::bookmarked, Collection_13fddc0::beta, Collection_13fddc0::maintenance, Collection_13fddc0::published, Collection_13fddc0::isAuthor, Collection_13fddc0::editable, Collection_13fddc0::authorVerified, Collection_13fddc0::authorOfficial, Collection_13fddc0::authorBuid, Collection_13fddc0::authorDisplayName, Collection_13fddc0::updatedBuid, Collection_13fddc0::publishedBuid, Collection_13fddc0::deletedBuid, Collection_13fddc0::createTime, Collection_13fddc0::updateTime, Collection_13fddc0::publishTime, Collection_13fddc0::deleteTime, Collection_13fddc0::categories, Collection_13fddc0::hardwarePlatforms, Collection_13fddc0::previewImage, Collection_13fddc0::contentVersions, Collection_13fddc0::draftContentVersions, Collection_13fddc0::moderationState, FindJson_13e6bd0, ReadUnsigned_1448b90, Text_1b0f530, Text_1af6eb8, Text_1905a90: GUESS(low) STANDIN; original names unknown
// ContentVersion_13ff420, FixedText, HeapBlock, InlineList, InlineText, MediaItem_1400a60, OptionalField, OptionalText13e7bc0, ServiceText: from unmapped/support/FreeFunction_13ff420.h, unmapped/support/FreeFunction_1400a60.h, unmapped/support/JsonText.h, unmapped/support/OptionalText13e7bc0.h, unmapped/support/ReplyRequest.h, unmapped/support/ServiceRequest.h, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../wrappers/JsonFieldExtractors1.h"
#include "FreeFunction_13ff420.h"
#include "FreeFunction_1400a60.h"
#include "JsonText.h"
#include "OptionalText13e7bc0.h"
#include "ReplyRequest.h"
#include "ServiceRequest.h"

// A collection of content.
// The members are those ConvertCollection_13fddc0 and what it calls fill in, named after their keys.
class Collection_13fddc0
{
public:
    InlineText<char, 0x28> collectionID;                     // 000
    FixedText<0x100> product;                                // 048
    InlineText<char, 0x40> title;                            // 158
    InlineText<char, 0x100> description;                     // 1B8
    InlineText<char, 0x100> overview;                        // 2D8
    ServiceText<0x100> customData;                           // 3F8
    std::int32_t language;                                   // 518
    bool deleted;                                            // 51C
    bool moderated;                                          // 51D
    bool subscribed;                                         // 51E
    bool bookmarked;                                         // 51F
    bool beta;                                               // 520
    bool maintenance;                                        // 521
    bool published;                                          // 522
    bool isAuthor;                                           // 523
    bool editable;                                           // 524
    bool authorVerified;                                     // 525
    bool authorOfficial;                                     // 526
    InlineText<char, 0x28> authorBuid;                       // 528
    InlineText<char, 0x40> authorDisplayName;                // 570
    InlineText<char, 0x28> updatedBuid;                      // 5D0
    OptionalText13e7bc0 publishedBuid;                       // 618
    OptionalText13e7bc0 deletedBuid;                         // 668
    std::int64_t createTime;                                 // 6B8
    std::int64_t updateTime;                                 // 6C0
    OptionalField<std::int64_t> publishTime;                 // 6C8
    OptionalField<std::int64_t> deleteTime;                  // 6D8
    InlineList<InlineText<char, 0x40>, 4> categories;        // 6E8
    InlineList<std::uint64_t, 9> hardwarePlatforms;          // 888
    MediaItem_1400a60 previewImage;                          // 8F0
    HeapBlock<ContentVersion_13ff420> contentVersions;       // E98
    HeapBlock<ContentVersion_13ff420> draftContentVersions;  // EB0
    std::uint64_t moderationState;                           // EC8
    std::uint8_t unk0ED0[0x1C68];                            // ED0; its entries and what follows them
};
static_assert(offsetof(Collection_13fddc0, customData) == 0x3F8, "customData offset");
static_assert(offsetof(Collection_13fddc0, language) == 0x518, "language offset");
static_assert(offsetof(Collection_13fddc0, deleted) == 0x51C, "deleted offset");
static_assert(offsetof(Collection_13fddc0, authorBuid) == 0x528, "authorBuid offset");
static_assert(offsetof(Collection_13fddc0, publishedBuid) == 0x618, "publishedBuid offset");
static_assert(offsetof(Collection_13fddc0, createTime) == 0x6b8, "createTime offset");
static_assert(offsetof(Collection_13fddc0, categories) == 0x6E8, "categories offset");
static_assert(offsetof(Collection_13fddc0, previewImage) == 0x8F0, "previewImage offset");
static_assert(offsetof(Collection_13fddc0, contentVersions) == 0xE98, "contentVersions offset");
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
