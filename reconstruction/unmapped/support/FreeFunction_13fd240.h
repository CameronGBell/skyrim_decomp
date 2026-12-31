// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertBundle_13fd240, ConvertBundleBase_13fd330: OBSERVED; the messages that each function writes carry its name
// BundleLayout_13fd240, MediaItemConverter_13e8e70, ReadMediaItems_13e8e70, VideoConverter_13e9160, ReadVideos_13e9160, Text_1b0fd28, Text_1b0f858, Text_1b0f868, Text_1b0f87c: GUESS(low) STANDIN; the members are named after the keys of their fields
// achievementFriendly, deleted, moderated, published, bookmarked, isAuthor, editable, marketplace, authorVerified, authorOfficial, reviewRevision, userReported, body, bundleItems, bundleDiscount, coverImage, screenshotImages, videos: from unmapped/support/FreeFunction_13ff560.h, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "CatalogEntryHead.h"
#include "FreeFunction_13ff560.h"
#include "FreeFunction_1400a60.h"
#include "FreeFunction_1401fe0.h"
#include "JsonText.h"

// The class has one declaration now, Bundle_13fd240 in FreeFunction_13ff560.h.
using BundleLayout_13fd240 = Bundle_13fd240;

// Fill a list in from a JSON array, one item at a time.
using MediaItemConverter_13e8e70 = void (*)(void* a_json, MediaItem_1400a60* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
bool ReadMediaItems_13e8e70(JsonReader* a_reader, const char* a_path, MediaItemConverter_13e8e70 a_convert, InlineList<MediaItem_1400a60, 12>* a_list, bool a_quietErr, bool a_quietMissing);
using VideoConverter_13e9160 = void (*)(void* a_json, VideoLinkItem_1401fe0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
bool ReadVideos_13e9160(JsonReader* a_reader, const char* a_path, VideoConverter_13e9160 a_convert, InlineList<VideoLinkItem_1401fe0, 12>* a_list, bool a_quietErr, bool a_quietMissing);

// Fills the part before the pictures in.
void ConvertBundleBase_13fd330(void* a_json, Bundle_13fd240* a_value, JsonErrorState* a_state, JsonErrorText* a_message);

extern "C" {
extern const char Text_1b0fd28[];  // the name of the function, for its messages
extern const char Text_1b0f858[];  // the path of coverImage
extern const char Text_1b0f868[];  // the key of screenshotImages
extern const char Text_1b0f87c[];  // the key of videos
}

// Fills a_value in from a JSON object.
void ConvertBundle_13fd240(void* a_json, Bundle_13fd240* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x13fd240
