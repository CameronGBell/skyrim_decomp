// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertCuratedListContentData_13ff800, ConvertContent_13fe850: OBSERVED; the messages that each function writes carry its name
// CuratedListContentData_13ff800, CuratedListContentData_13ff800::order, Content_13fe850, Content_13fe850::achievementFriendly, Content_13fe850::beta, Content_13fe850::deleted, Content_13fe850::maintenance, Content_13fe850::moderated, Content_13fe850::published, Content_13fe850::restricted, Content_13fe850::liked, Content_13fe850::subscribed, Content_13fe850::bookmarked, Content_13fe850::isAuthor, Content_13fe850::editable, Content_13fe850::marketplace, Content_13fe850::authorVerified, Content_13fe850::authorOfficial, Content_13fe850::reviewRevision, Content_13fe850::userReported, Content_13fe850::body, Content_13fe850::legacyContentID, Content_13fe850::coverImage, Content_13fe850::screenshotImages, Content_13fe850::videos, Content_13fe850::releaseNotes, Content_13fe850::downloads, FindJson_13e6bd0, ReadUnsigned_1448b90, Text_1b0f510, Text_1af6eb8, Text_1905a90: GUESS(low) STANDIN; original names unknown
// CatalogEntryHead, CatalogEntryBody, HeapBlock, InlineList, MediaItem_1400a60, Record_13ff370, ReleaseNotesPerHardware, VideoLinkItem_1401fe0: from unmapped/support/CatalogEntryHead.h, unmapped/support/FreeFunction_13ff370.h, unmapped/support/FreeFunction_1401fe0.h, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../wrappers/JsonFieldExtractors1.h"
#include "CatalogEntryHead.h"
#include "FreeFunction_13ff370.h"
#include "FreeFunction_1401fe0.h"

// A piece of content.
// The members are those ConvertContent_13fe850 and what it calls fill in, named after their keys.
class Content_13fe850 : public CatalogEntryHead
{
public:
    bool achievementFriendly;                            // 7C0
    bool beta;                                           // 7C1
    bool deleted;                                        // 7C2
    bool maintenance;                                    // 7C3
    bool moderated;                                      // 7C4
    bool published;                                      // 7C5
    bool restricted;                                     // 7C6
    bool liked;                                          // 7C7
    bool subscribed;                                     // 7C8
    bool bookmarked;                                     // 7C9
    bool isAuthor;                                       // 7CA
    bool editable;                                       // 7CB
    bool marketplace;                                    // 7CC
    bool authorVerified;                                 // 7CD
    bool authorOfficial;                                 // 7CE
    bool reviewRevision;                                 // 7CF
    bool userReported;                                   // 7D0
    CatalogEntryBody body;                               // 7D8
    std::uint64_t legacyContentID;                       // 5748
    MediaItem_1400a60 coverImage;                        // 5750
    InlineList<MediaItem_1400a60, 12> screenshotImages;  // 5CF8
    InlineList<VideoLinkItem_1401fe0, 12> videos;        // A0F8
    ReleaseNotesPerHardware releaseNotes;                // AA18
    HeapBlock<Record_13ff370> downloads;                 // AB38
};
static_assert(offsetof(Content_13fe850, defaultLocale) == 0x58, "defaultLocale offset");
static_assert(offsetof(Content_13fe850, createTime) == 0x790, "createTime offset");
static_assert(offsetof(Content_13fe850, achievementFriendly) == 0x7c0, "achievementFriendly offset");
static_assert(offsetof(Content_13fe850, body) == 0x7D8, "body offset");
static_assert(offsetof(Content_13fe850, legacyContentID) == 0x5748, "legacyContentID offset");
static_assert(offsetof(Content_13fe850, coverImage) == 0x5750, "coverImage offset");
static_assert(offsetof(Content_13fe850, videos) == 0xA0F8, "videos offset");
static_assert(offsetof(Content_13fe850, downloads) == 0xAB38, "downloads offset");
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
