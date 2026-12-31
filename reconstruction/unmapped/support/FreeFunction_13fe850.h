// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertContent_13fe850, ConvertContentBase_13fe9a0, ConvertReleaseNotesPerHardware_14013a0: OBSERVED; the messages that each function writes carry its name
// ContentLayout_13fe850, DownloadConverter_13eb5c0, ReadDownloads_13eb5c0, Text_1b0f848, Text_1b0f858, Text_1b0f868, Text_1b0f87c, Text_184c658, Text_1b0f888: GUESS(low) STANDIN; the members are named after the keys of their fields
// achievementFriendly, beta, deleted, maintenance, moderated, published, restricted, liked, subscribed, bookmarked, isAuthor, editable, marketplace, authorVerified, authorOfficial, reviewRevision, userReported, body, legacyContentID, coverImage, screenshotImages, videos, releaseNotes, downloads: from unmapped/support/FreeFunction_13ff800.h, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "CatalogEntryHead.h"
#include "FreeFunction_13fd240.h"
#include "FreeFunction_13ff370.h"
#include "FreeFunction_13ff800.h"
#include "JsonText.h"

// The class has one declaration now, Content_13fe850 in FreeFunction_13ff800.h.
using ContentLayout_13fe850 = Content_13fe850;

// Fills the part before the pictures in.
void ConvertContentBase_13fe9a0(void* a_json, Content_13fe850* a_value, JsonErrorState* a_state, JsonErrorText* a_message);

// Fills a list in from a JSON array, one item at a time.
using DownloadConverter_13eb5c0 = void (*)(void* a_json, Record_13ff370* a_value, void* a_state, void* a_message);
bool ReadDownloads_13eb5c0(JsonReader* a_reader, const char* a_path, DownloadConverter_13eb5c0 a_convert, HeapBlock<Record_13ff370>* a_list, bool a_quietErr, bool a_quietMissing);

// Fills the release notes of each platform in from the JSON array at a_path. The merged Obj13ffe80.h declares the same
// function with other types.
void ConvertReleaseNotesPerHardware_14013a0(const char* a_path, void* a_json, ReleaseNotesPerHardware* a_notes, JsonErrorState* a_state, JsonErrorText* a_message);

extern "C" {
extern const char Text_1b0f848[];  // the name of the function, for its messages
extern const char Text_1b0f858[];  // the path of coverImage
extern const char Text_1b0f868[];  // the key of screenshotImages
extern const char Text_1b0f87c[];  // the key of videos
extern const char Text_184c658[];  // the key of downloads
extern const char Text_1b0f888[];  // the key of releaseNotes
}

// Fills a_value in from a JSON object.
void ConvertContent_13fe850(void* a_json, Content_13fe850* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x13fe850
