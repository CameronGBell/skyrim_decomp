// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertCuratedListBundleData_13ff560, ConvertBundle_13fd240: OBSERVED; the messages that each function writes carry its name
// CuratedListBundleData_13ff560, CuratedListBundleData_13ff560::order, Bundle_13fd240, Bundle_13fd240::achievementFriendly, Bundle_13fd240::deleted, Bundle_13fd240::moderated, Bundle_13fd240::published, Bundle_13fd240::bookmarked, Bundle_13fd240::isAuthor, Bundle_13fd240::editable, Bundle_13fd240::marketplace, Bundle_13fd240::authorVerified, Bundle_13fd240::authorOfficial, Bundle_13fd240::reviewRevision, Bundle_13fd240::userReported, Bundle_13fd240::body, Bundle_13fd240::bundleItems, Bundle_13fd240::bundleDiscount, Bundle_13fd240::coverImage, Bundle_13fd240::screenshotImages, Bundle_13fd240::videos, FindJson_13e6bd0, ReadUnsigned_1448b90, Text_1b0f558, Text_1af6eb8, Text_1905a90: GUESS(low) STANDIN; original names unknown
// CatalogEntryHead, CatalogEntryBody, InlineList, InlineText, MediaItem_1400a60, VideoLinkItem_1401fe0: from unmapped/support/CatalogEntryHead.h, unmapped/support/FreeFunction_1401fe0.h, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../wrappers/JsonFieldExtractors1.h"
#include "CatalogEntryHead.h"
#include "FreeFunction_1401fe0.h"

// A bundle of content.
// The members are those ConvertBundle_13fd240 and what it calls fill in, named after their keys.
class Bundle_13fd240 : public CatalogEntryHead
{
public:
    bool achievementFriendly;                            // 7C0
    bool deleted;                                        // 7C1
    bool moderated;                                      // 7C2
    bool published;                                      // 7C3
    bool bookmarked;                                     // 7C4
    bool isAuthor;                                       // 7C5
    bool editable;                                       // 7C6
    bool marketplace;                                    // 7C7
    bool authorVerified;                                 // 7C8
    bool authorOfficial;                                 // 7C9
    bool reviewRevision;                                 // 7CA
    bool userReported;                                   // 7CB
    CatalogEntryBody body;                               // 7D0
    InlineList<InlineText<char, 0x28>, 8> bundleItems;   // 5740
    std::uint64_t bundleDiscount;                        // 59A0
    MediaItem_1400a60 coverImage;                        // 59A8
    InlineList<MediaItem_1400a60, 12> screenshotImages;  // 5F50
    InlineList<VideoLinkItem_1401fe0, 12> videos;        // A350
};
static_assert(offsetof(Bundle_13fd240, defaultLocale) == 0x58, "defaultLocale offset");
static_assert(offsetof(Bundle_13fd240, createTime) == 0x790, "createTime offset");
static_assert(offsetof(Bundle_13fd240, achievementFriendly) == 0x7c0, "achievementFriendly offset");
static_assert(offsetof(Bundle_13fd240, body) == 0x7D0, "body offset");
static_assert(offsetof(Bundle_13fd240, coverImage) == 0x59A8, "coverImage offset");
static_assert(offsetof(Bundle_13fd240, videos) == 0xA350, "videos offset");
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
