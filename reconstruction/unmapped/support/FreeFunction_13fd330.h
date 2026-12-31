// Source exposure: mixed (the pinned image listing; the declarations of unmapped/support/CatalogEntryHead.h, unmapped/support/FixedVector1281c90.h, unmapped/support/FreeFunction_13ecab0.h, unmapped/support/FreeFunction_13ed0b0.h, unmapped/support/FreeFunction_13ed4a0.h, unmapped/support/FreeFunction_13fd240.h, unmapped/support/FreeFunction_13fe850.h, unmapped/support/FreeFunction_13ff560.h, unmapped/support/FreeFunction_13ff6b0.h, unmapped/support/FreeFunction_13ff800.h, unmapped/support/FreeFunction_13ff420.h, unmapped/support/FreeFunction_13ffb50.h, unmapped/support/JsonText.h, unmapped/support/OptionalText13e7bc0.h, unmapped/support/ReplyRequest.h, labelled there).
// Code origin: original reconstruction written from the pinned image listing; adapted are only the text classes in FreeFunction_13fd330.h.
// SPDX-License-Identifier: CC0-1.0
// ConvertBundleBase_13fd330, ConvertCollectionBase_13fde80, ConvertContentBase_13fe9a0: OBSERVED; the messages that each function writes carry its name
// TextStorage13fd330, TextStorage13fd330::length, TextStorage13fd330::heap, RoomText13fd330, RoomText13fd330::data, RoomText13fd330::clear, RoomText13fd330::local, Text13fd330, SetText_13fbe90, AssignText_13e7bc0, ParseLanguage_1301ba0, ParseModerationText_1400fb0, ParseStatusText_1401aa0, ConvertLanguage_1400380, ConvertCategory_13fdc60, ConvertDLC_1401520, ConvertMod_1401570, ConvertCatalog_1400770, ReadStats_14016b0, LanguageConverter_13e9750, ReadLocales_13e9750, CategoryConverter_13e82a0, ReadCategories_13e82a0, DLCConverter_13e8590, ReadDLC_13e8590, ModConverter_13e7cb0, ReadMods_13e7cb0, CatalogConverter_13e8880, ReadCatalog_13e8880, ContentVersionConverter_13eb270, ReadContentVersions_13eb270, MediaItemConverter_13ec770, ReadMediaItem_13ec770, ReadItems_13e7fa0, Text_1b0fd38, Text_1af31c0, Text_1af31d0, Text_18eecdc, Text_1af2cf8, Text_1aed608, Text_1af8240, Text_1af9588, Text_1aed630, Text_1b0f6d8, Text_1b0f6e8, Text_1b0f6f8, Text_1b0f708, Text_1b0f710, Text_1b0f718, Text_1b0f720, Text_1b0f728, Text_1b0f740, Text_1b0f748, Text_1b0f758, Text_1b0f778, Text_1b0f788, Text_1b0b010, Text_1af81d8, Text_1b0f7d0, Text_1b0f798, Text_1b0f7a8, Text_1b0f7b8, Text_1ae0c78, Text_1af31e8, Text_1af31f8, Text_1b0f7e0, Text_1b0f7f0, Text_1af60f0, Text_1b0f808, Text_1b0f818, Text_1b0f828, Text_1b0fd50, Text_1b0fd60, Text_1b0f918, Text_1aed688, Text_1a398c0, Text_18f4878, Text_1af9298, Text_1af92a0, Text_1af2d20, Text_1b0f930, Text_1b0f6c0, Text_1b0f768, Text_1b0f7c8, Text_1b0f830: GUESS(low) STANDIN; the names of functions and globals are stand-ins, and each key or name text is described where it is declared
// ContentStats, MarketplaceData, authorPrice, catalogInfo, contentID, contentType, defaultLocale, errorInfo, requiredDLC, requiredMods, stats, status, supportedLocales, HookAllocator1281c90, JsonReader13ecab0, OptionalValue13ecab0, Function13ed0b0, Function13ed4a0, achievementFriendly, body, bundleDiscount, bundleItems, marketplace, reviewRevision, userReported, Bundle_13fd240: from unmapped/support/CatalogEntryHead.h, unmapped/support/FixedVector1281c90.h, unmapped/support/FreeFunction_13ecab0.h, unmapped/support/FreeFunction_13ed0b0.h, unmapped/support/FreeFunction_13ed4a0.h, unmapped/support/FreeFunction_13ff560.h, labelled there
// legacyContentID, liked, restricted, ContentVersion_13ff420, ConvertContentVersion_13ff420, Text_1aed5f8, FindText_13e7030, ReadText_13ede40, Text_18f48f0, Text_1aed590, Text_1af2ce8, Text_1af2d08, ConvertHardwarePlatforms_1400330, DecodeText_13bf730, FindJson_13e6bd0, FindText_13e71d0, Get, InlineList, JsonErrorState, JsonErrorText, JsonReader, JsonText, OptionalField, ReadBool_1447b10, ReadHardwarePlatforms_13e9450, ReadTime_1447fc0, ReadUnsigned_14488d0, ReadUnsigned_1448b90, OptionalText13e7bc0, Content_13fe850: from unmapped/support/FreeFunction_13ff800.h, unmapped/support/FreeFunction_13ff420.h, unmapped/support/FreeFunction_13ffb50.h, unmapped/support/JsonText.h, unmapped/support/OptionalText13e7bc0.h, labelled there
// collectionID, product, title, description, overview, customData, language, deleted, moderated, subscribed, bookmarked, beta, maintenance, published, isAuthor, editable, authorVerified, authorOfficial, authorBuid, authorDisplayName, updatedBuid, publishedBuid, deletedBuid, createTime, updateTime, publishTime, deleteTime, categories, hardwarePlatforms, previewImage, contentVersions, draftContentVersions, moderationState, Collection_13fddc0: from unmapped/support/FreeFunction_13ff6b0.h, labelled there
// Adapted bodies: the text classes in FreeFunction_13fd330.h, from bnet::impl::FixedString (reconstruction/unmapped/support/FixedString_1349f30.h).
// a_convert, a_json, a_key, a_list, a_message, a_name, a_out, a_path, a_quietErr, a_quietMissing, a_reader, a_state, a_text, a_to, a_value, json, languageName, locale, object, text, time: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

#include "CatalogEntryHead.h"
#include "FixedVector1281c90.h"
#include "FreeFunction_13ecab0.h"
#include "FreeFunction_13ed0b0.h"
#include "FreeFunction_13ed4a0.h"
#include "FreeFunction_13fd240.h"
#include "FreeFunction_13fe850.h"
#include "FreeFunction_13ff420.h"
#include "FreeFunction_13ffb50.h"
#include "JsonText.h"
#include "OptionalText13e7bc0.h"
#include "ReplyRequest.h"

// The part of a string that does not depend on the room in place: the block for longer text, and the length, which the string sets.
// guess: a class of its own in the library. The merged bnet::impl::FixedString has the same layout, written as one class.
template <class Allocator>
class TextStorage13fd330
{
public:
    std::vector<char, Allocator> heap;  // 00
    std::size_t length;                 // 18
};

// A string with room for N characters in place, the terminator included.
template <std::size_t N, class Allocator>
class RoomText13fd330 : public TextStorage13fd330<Allocator>
{
public:
    // Starts empty.
    RoomText13fd330() { clear(); }

    // Returns the text, wherever it is.
    const char* data() const { return this->heap.capacity() > 0 ? this->heap.data() : local; }

    // Drops the text, but keeps the block.
    void clear()
    {
        this->length = 0;
        local[0] = 0;
        this->heap.clear();
    }

    char local[N];  // 20
};

// The text that a field is read into. guess: a class derived from the string, like the merged RecordText1364860, which gives it the library's allocator.
template <std::size_t N>
class Text13fd330 : public RoomText13fd330<N, HookAllocator1281c90<char>>
{
public:
    Text13fd330() = default;
};
static_assert(sizeof(Text13fd330<0x28>) == 0x48, "Text13fd330<0x28> size");
static_assert(sizeof(Text13fd330<0x3E8>) == 0x408, "Text13fd330<0x3E8> size");

// Copies a text into a member. The merged FixedString has no such function.
void SetText_13fbe90(ServiceText<0x100>* a_to, const char* a_text);

// The assignment of the merged OptionalText13e7bc0, which takes the text class of this file here.
OptionalText13e7bc0& AssignText_13e7bc0(OptionalText13e7bc0* a_to, Text13fd330<0x28>&& a_text);

// Returns the number of a language.
std::int32_t ParseLanguage_1301ba0(const char* a_name);

// The names of the states. The merged units at these addresses declare the same functions with result types of their own.
OptionalValue13ecab0 ParseModerationText_1400fb0(const char* a_name);
OptionalValue13ecab0 ParseStatusText_1401aa0(const char* a_name);

// Each reads one value from its JSON. The merged headers of these addresses declare the same functions with types of their own.
void ConvertLanguage_1400380(void* a_json, std::int32_t* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
void ConvertCategory_13fdc60(void* a_json, InlineText<char, 0x40>* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
void ConvertDLC_1401520(void* a_json, InlineText<char, 0x80>* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
void ConvertMod_1401570(void* a_json, InlineText<char, 0x28>* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
void ConvertCatalog_1400770(void* a_json, MarketplaceData* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
void ReadStats_14016b0(void* a_json, ContentStats* a_value, JsonErrorState* a_state, JsonErrorText* a_message);

// Each fills a member in from the JSON at a path, one item at a time. The merged headers of these addresses declare the same functions with types
// of their own.
using LanguageConverter_13e9750 = void (*)(void* a_json, std::int32_t* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
bool ReadLocales_13e9750(JsonReader* a_reader, const char* a_path, LanguageConverter_13e9750 a_convert, InlineList<std::int32_t, 18>* a_list, bool a_quietErr, bool a_quietMissing);
using CategoryConverter_13e82a0 = void (*)(void* a_json, InlineText<char, 0x40>* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
bool ReadCategories_13e82a0(JsonReader* a_reader, const char* a_path, CategoryConverter_13e82a0 a_convert, InlineList<InlineText<char, 0x40>, 4>* a_list, bool a_quietErr, bool a_quietMissing);
using DLCConverter_13e8590 = void (*)(void* a_json, InlineText<char, 0x80>* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
bool ReadDLC_13e8590(JsonReader* a_reader, const char* a_path, DLCConverter_13e8590 a_convert, InlineList<InlineText<char, 0x80>, 4>* a_list, bool a_quietErr, bool a_quietMissing);
using ModConverter_13e7cb0 = void (*)(void* a_json, InlineText<char, 0x28>* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
bool ReadMods_13e7cb0(JsonReader* a_reader, const char* a_path, ModConverter_13e7cb0 a_convert, InlineList<InlineText<char, 0x28>, 4>* a_list, bool a_quietErr, bool a_quietMissing);
using CatalogConverter_13e8880 = void (*)(void* a_json, MarketplaceData* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
bool ReadCatalog_13e8880(JsonReader* a_reader, const char* a_path, CatalogConverter_13e8880 a_convert, InlineList<MarketplaceData, 8>* a_list, bool a_quietErr, bool a_quietMissing);
using ContentVersionConverter_13eb270 = void (*)(void* a_json, ContentVersion_13ff420* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
bool ReadContentVersions_13eb270(JsonReader* a_reader, const char* a_path, ContentVersionConverter_13eb270 a_convert, HeapBlock<ContentVersion_13ff420>* a_list, bool a_quietErr, bool a_quietMissing);
using MediaItemConverter_13ec770 = void (*)(void* a_json, MediaItem_1400a60* a_value, JsonErrorState* a_state, JsonErrorText* a_message);
bool ReadMediaItem_13ec770(JsonReader* a_reader, const char* a_path, MediaItemConverter_13ec770 a_convert, MediaItem_1400a60* a_value, bool a_quietErr, bool a_quietMissing);

// Reads a list of texts.
bool ReadItems_13e7fa0(JsonReader* a_reader, const char* a_path, InlineList<InlineText<char, 0x28>, 8>* a_list, bool a_quietErr, bool a_quietMissing);

extern "C" {
extern const char Text_1b0fd38[];  // the name of ConvertBundleBase, for its messages
extern const char Text_1af31c0[];  // the key of defaultLocale
extern const char Text_1af31d0[];  // the key of supportedLocales
extern const char Text_18eecdc[];  // the key of title
extern const char Text_1af2cf8[];  // the key of overview
extern const char Text_1aed608[];  // the key of contentType
extern const char Text_1af8240[];  // the key of authorDisplayName
extern const char Text_1af9588[];  // the key of authorPrice
extern const char Text_1aed630[];  // the key of authorBuid
extern const char Text_1b0f6d8[];  // the key of updatedBuid
extern const char Text_1b0f6e8[];  // the key of publishedBuid
extern const char Text_1b0f6f8[];  // the key of deletedBuid
extern const char Text_1b0f708[];  // the key of createTime
extern const char Text_1b0f710[];  // the key of updateTime
extern const char Text_1b0f718[];  // the key of publishTime
extern const char Text_1b0f720[];  // the key of deleteTime
extern const char Text_1b0f728[];  // the key of achievementFriendly
extern const char Text_1b0f740[];  // the key of deleted
extern const char Text_1b0f748[];  // the key of moderated
extern const char Text_1b0f758[];  // the key of published
extern const char Text_1b0f778[];  // the key of isAuthor
extern const char Text_1b0f788[];  // the key of editable
extern const char Text_1b0b010[];  // the key of marketplace
extern const char Text_1af81d8[];  // the key of reviewRevision
extern const char Text_1b0f7d0[];  // the key of bookmarked
extern const char Text_1b0f798[];  // the key of userReported
extern const char Text_1b0f7a8[];  // the key of authorVerified
extern const char Text_1b0f7b8[];  // the key of authorOfficial
extern const char Text_1ae0c78[];  // the key of categories
extern const char Text_1af31e8[];  // the key of requiredDLC
extern const char Text_1af31f8[];  // the key of requiredMods
extern const char Text_1b0f7e0[];  // the key of previewImage
extern const char Text_1b0f7f0[];  // the key of moderationState
extern const char Text_1af60f0[];  // the key of status
extern const char Text_1b0f808[];  // the key of errorInfo
extern const char Text_1b0f818[];  // the key of catalogInfo
extern const char Text_1b0f828[];  // the key of stats
extern const char Text_1b0fd50[];  // the key of bundleItems
extern const char Text_1b0fd60[];  // the key of bundleDiscount
extern const char Text_1b0f918[];  // the name of ConvertCollectionBase
extern const char Text_1aed688[];  // the key of collectionID
extern const char Text_1a398c0[];  // the key of language
extern const char Text_18f4878[];  // the key of subscribed
extern const char Text_1af9298[];  // the key of beta
extern const char Text_1af92a0[];  // the key of maintenance
extern const char Text_1af2d20[];  // the key of contentVersions
extern const char Text_1b0f930[];  // the key of draftContentVersions
extern const char Text_1b0f6c0[];  // the name of ConvertContentBase
extern const char Text_1b0f768[];  // the key of restricted
extern const char Text_1b0f7c8[];  // the key of liked
extern const char Text_1b0f830[];  // the key of legacyContentID
}

void ConvertCollectionBase_13fde80(void* a_json, Collection_13fddc0* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x13fde80
