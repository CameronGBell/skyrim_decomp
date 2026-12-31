// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing; adapted are only the text classes in FreeFunction_13fd330.h.
// SPDX-License-Identifier: CC0-1.0
// 0x13fd330 ConvertBundleBase_13fd330
// CI hash: 0x13fd330 ?ConvertBundleBase_13fd330@@YAXPEAXPEAVBundle_13fd240@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// 0x13fde80 ConvertCollectionBase_13fde80
// CI hash: 0x13fde80 ?ConvertCollectionBase_13fde80@@YAXPEAXPEAVCollection_13fddc0@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// 0x13fe9a0 ConvertContentBase_13fe9a0
// CI hash: 0x13fe9a0 ?ConvertContentBase_13fe9a0@@YAXPEAXPEAVContent_13fe850@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// ReadOptionalTime, ReadObject: GUESS(low) STANDIN; a guess that the original has such helpers
// Adapted bodies: the text classes in FreeFunction_13fd330.h, from bnet::impl::FixedString (reconstruction/unmapped/support/FixedString_1349f30.h).
#include "FreeFunction_13fd330.h"

// Reads a time that may be missing; a_out stays as it is then.
inline void ReadOptionalTime(JsonReader* a_reader, const char* a_key, OptionalField<std::int64_t>* a_out)
{
    std::int64_t time = 0;
    if (ReadTime_1447fc0(a_reader, a_key, &time, true, true)) {
        *a_out = time;
    }
}

// Passes the object at a_key on to a_convert if there is one.
template <class T>
inline void ReadObject(const JsonReader13ecab0& a_reader, const char* a_key, void (*a_convert)(void*, T*, JsonErrorState*, JsonErrorText*), T* a_out)
{
    void* object;
    if (FindJson_13e6bd0(a_reader.doc, a_key, &object) == 0) {
        a_convert(object, a_out, a_reader.errState, a_reader.errBuf);
    }
}

// Reads what a bundle holds apart from its pictures and videos. Stops at the first field that has to be there and cannot be read.
void ConvertBundleBase_13fd330(void* a_json, Bundle_13fd240* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader13ecab0 lists(Text_1b0fd38, a_json, a_state, a_message);
    JsonReader13ecab0 bools(Text_1b0fd38, a_json, a_state, a_message);
    JsonReader13ecab0 enums(Text_1b0fd38, a_json, a_state, a_message);
    JsonReader13ecab0 times(Text_1b0fd38, a_json, a_state, a_message);
    JsonReader13ecab0 objects(Text_1b0fd38, a_json, a_state, a_message);
    JsonReader13ecab0 numbers(Text_1b0fd38, a_json, a_state, a_message);
    JsonReader13ecab0 texts(Text_1b0fd38, a_json, a_state, a_message);
    JsonReader13ecab0 items(Text_1b0fd38, a_json, a_state, a_message);
    JsonReader13ecab0 single(Text_1b0fd38, a_json, a_state, a_message);
    a_state->code = 0;
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1aed5f8, &a_value->contentID, false, false)) {
        return;
    }
    Text13fd330<0x10> locale;
    {
        JsonText json;
        if (FindText_13e71d0(a_json, Text_1af31c0, &json) == 0) {
            JsonDecode_13efa30(json.Get(), &locale);
            a_value->defaultLocale = ParseLanguage_1301ba0(locale.data());
        }
    }
    if (!ReadLocales_13e9750(&lists, Text_1af31d0, &ConvertLanguage_1400380, &a_value->supportedLocales, false, false)) {
        return;
    }
    if (!ReadText_13ede40(&texts, Text_1aed590, &a_value->product, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13eeae0(&texts, Text_18eecdc, &a_value->title, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13edc60(&texts, Text_18f48f0, &a_value->description, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13edc60(&texts, Text_1af2cf8, &a_value->overview, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13eeae0(&texts, Text_1aed608, &a_value->contentType, false, false)) {
        return;
    }
    {
        Text13fd330<0x3E8> text;
        if (FindText_13e7030(a_json, Text_1af2ce8, &text) == 0) {
            SetText_13fbe90(&a_value->customData, text.data());
        }
    }
    if (!JsonFieldExtractors1::Wrap13ee900(&texts, Text_1af8240, &a_value->authorDisplayName, false, false)) {
        return;
    }
    ReadUnsigned_14488d0(&numbers, Text_1af9588, &a_value->authorPrice, true);
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1aed630, &a_value->authorBuid, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1b0f6d8, &a_value->updatedBuid, false, false)) {
        return;
    }
    {
        Text13fd330<0x28> text;
        JsonText json;
        if (FindText_13e71d0(a_json, Text_1b0f6e8, &json) == 0) {
            DecodeText_13bf730(json.Get(), &text);
            AssignText_13e7bc0(&a_value->publishedBuid, std::move(text));
        }
    }
    {
        Text13fd330<0x28> text;
        JsonText json;
        if (FindText_13e71d0(a_json, Text_1b0f6f8, &json) == 0) {
            DecodeText_13bf730(json.Get(), &text);
            AssignText_13e7bc0(&a_value->deletedBuid, std::move(text));
        }
    }
    if (!ReadTime_1447fc0(&times, Text_1b0f708, &a_value->createTime, false, false)) {
        return;
    }
    if (!ReadTime_1447fc0(&times, Text_1b0f710, &a_value->updateTime, false, false)) {
        return;
    }
    ReadOptionalTime(&times, Text_1b0f718, &a_value->publishTime);
    ReadOptionalTime(&times, Text_1b0f720, &a_value->deleteTime);
    if (!ReadBool_1447b10(&bools, Text_1b0f728, &a_value->achievementFriendly, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f740, &a_value->deleted, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f748, &a_value->moderated, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f758, &a_value->published, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f778, &a_value->isAuthor, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f788, &a_value->editable, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0b010, &a_value->marketplace, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1af81d8, &a_value->reviewRevision, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f7d0, &a_value->bookmarked, false, false)) {
        return;
    }
    ReadBool_1447b10(&bools, Text_1b0f798, &a_value->userReported, true, false);
    ReadBool_1447b10(&bools, Text_1b0f7a8, &a_value->authorVerified, true, false);
    if (a_state->code != 0) {
        return;
    }
    ReadBool_1447b10(&bools, Text_1b0f7b8, &a_value->authorOfficial, true, false);
    if (a_state->code != 0) {
        return;
    }
    if (!ReadHardwarePlatforms_13e9450(&lists, Text_1af2d08, &ConvertHardwarePlatforms_1400330, &a_value->body.hardwarePlatforms, false, false)) {
        return;
    }
    if (!ReadCategories_13e82a0(&lists, Text_1ae0c78, &ConvertCategory_13fdc60, &a_value->body.categories, false, false)) {
        return;
    }
    if (!ReadDLC_13e8590(&lists, Text_1af31e8, &ConvertDLC_1401520, &a_value->body.requiredDLC, false, false)) {
        return;
    }
    if (!ReadMods_13e7cb0(&lists, Text_1af31f8, &ConvertMod_1401570, &a_value->body.requiredMods, false, false)) {
        return;
    }
    if (!ReadMediaItem_13ec770(&objects, Text_1b0f7e0, &ConvertMediaItem_1400a60, &a_value->body.previewImage, false, false)) {
        return;
    }
    if (!Function13ed0b0(&enums, Text_1b0f7f0, &ParseModerationText_1400fb0, &a_value->body.moderationState, false)) {
        return;
    }
    Function13ed4a0(&enums, Text_1af60f0, &ParseStatusText_1401aa0, &a_value->body.status, true);
    JsonFieldExtractors1::Wrap13ef3c0(&texts, Text_1b0f808, &a_value->body.errorInfo, true, true);
    if (!ReadCatalog_13e8880(&lists, Text_1b0f818, &ConvertCatalog_1400770, &a_value->body.catalogInfo, false, false)) {
        return;
    }
    ReadObject(single, Text_1b0f828, &ReadStats_14016b0, &a_value->body.stats);
    if (a_state->code != 0) {
        return;
    }
    if (!ReadItems_13e7fa0(&items, Text_1b0fd50, &a_value->bundleItems, false, false)) {
        return;
    }
    ReadUnsigned_14488d0(&numbers, Text_1b0fd60, &a_value->bundleDiscount, false);
}

// Reads what a collection holds apart from its entries. Stops at the first field that has to be there and cannot be read; an error in
// the categories, the lists of versions or the moderation state does not stop it.
void ConvertCollectionBase_13fde80(void* a_json, Collection_13fddc0* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader13ecab0 lists(Text_1b0f918, a_json, a_state, a_message);
    JsonReader13ecab0 bools(Text_1b0f918, a_json, a_state, a_message);
    JsonReader13ecab0 enums(Text_1b0f918, a_json, a_state, a_message);
    JsonReader13ecab0 times(Text_1b0f918, a_json, a_state, a_message);
    JsonReader13ecab0 objects(Text_1b0f918, a_json, a_state, a_message);
    JsonReader13ecab0 texts(Text_1b0f918, a_json, a_state, a_message);
    a_state->code = 0;
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1aed688, &a_value->collectionID, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13eeae0(&texts, Text_18eecdc, &a_value->title, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13edc60(&texts, Text_18f48f0, &a_value->description, false, false)) {
        return;
    }
    if (!ReadText_13ede40(&texts, Text_1aed590, &a_value->product, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13edc60(&texts, Text_1af2cf8, &a_value->overview, false, false)) {
        return;
    }
    {
        Text13fd330<0x3E8> text;
        if (FindText_13e7030(a_json, Text_1af2ce8, &text) == 0) {
            SetText_13fbe90(&a_value->customData, text.data());
        }
    }
    Text13fd330<0x10> languageName;
    {
        JsonText json;
        if (FindText_13e71d0(a_json, Text_1a398c0, &json) == 0) {
            JsonDecode_13efa30(json.Get(), &languageName);
            a_value->language = ParseLanguage_1301ba0(languageName.data());
        }
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f740, &a_value->deleted, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f748, &a_value->moderated, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_18f4878, &a_value->subscribed, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f7d0, &a_value->bookmarked, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1af9298, &a_value->beta, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1af92a0, &a_value->maintenance, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f758, &a_value->published, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f778, &a_value->isAuthor, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f788, &a_value->editable, false, false)) {
        return;
    }
    ReadBool_1447b10(&bools, Text_1b0f7a8, &a_value->authorVerified, true, false);
    ReadBool_1447b10(&bools, Text_1b0f7b8, &a_value->authorOfficial, true, false);
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1aed630, &a_value->authorBuid, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13ee900(&texts, Text_1af8240, &a_value->authorDisplayName, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1b0f6d8, &a_value->updatedBuid, false, false)) {
        return;
    }
    {
        Text13fd330<0x28> text;
        JsonText json;
        if (FindText_13e71d0(a_json, Text_1b0f6e8, &json) == 0) {
            DecodeText_13bf730(json.Get(), &text);
            AssignText_13e7bc0(&a_value->publishedBuid, std::move(text));
        }
    }
    {
        Text13fd330<0x28> text;
        JsonText json;
        if (FindText_13e71d0(a_json, Text_1b0f6f8, &json) == 0) {
            DecodeText_13bf730(json.Get(), &text);
            AssignText_13e7bc0(&a_value->deletedBuid, std::move(text));
        }
    }
    if (!ReadTime_1447fc0(&times, Text_1b0f708, &a_value->createTime, false, false)) {
        return;
    }
    if (!ReadTime_1447fc0(&times, Text_1b0f710, &a_value->updateTime, false, false)) {
        return;
    }
    ReadOptionalTime(&times, Text_1b0f718, &a_value->publishTime);
    ReadOptionalTime(&times, Text_1b0f720, &a_value->deleteTime);
    ReadCategories_13e82a0(&lists, Text_1ae0c78, &ConvertCategory_13fdc60, &a_value->categories, true, false);
    if (!ReadHardwarePlatforms_13e9450(&lists, Text_1af2d08, &ConvertHardwarePlatforms_1400330, &a_value->hardwarePlatforms, false, false)) {
        return;
    }
    if (!ReadMediaItem_13ec770(&objects, Text_1b0f7e0, &ConvertMediaItem_1400a60, &a_value->previewImage, false, false)) {
        return;
    }
    ReadContentVersions_13eb270(&lists, Text_1af2d20, &ConvertContentVersion_13ff420, &a_value->contentVersions, false, false);
    ReadContentVersions_13eb270(&lists, Text_1b0f930, &ConvertContentVersion_13ff420, &a_value->draftContentVersions, false, false);
    Function13ed0b0(&enums, Text_1b0f7f0, &ParseModerationText_1400fb0, &a_value->moderationState, false);
}

// Reads what a content holds apart from its pictures, videos, files and release notes. Stops at the first field that has to be there and
// cannot be read.
void ConvertContentBase_13fe9a0(void* a_json, Content_13fe850* a_value, JsonErrorState* a_state, JsonErrorText* a_message)
{
    JsonReader13ecab0 lists(Text_1b0f6c0, a_json, a_state, a_message);
    JsonReader13ecab0 bools(Text_1b0f6c0, a_json, a_state, a_message);
    JsonReader13ecab0 enums(Text_1b0f6c0, a_json, a_state, a_message);
    JsonReader13ecab0 times(Text_1b0f6c0, a_json, a_state, a_message);
    JsonReader13ecab0 objects(Text_1b0f6c0, a_json, a_state, a_message);
    JsonReader13ecab0 numbers(Text_1b0f6c0, a_json, a_state, a_message);
    JsonReader13ecab0 texts(Text_1b0f6c0, a_json, a_state, a_message);
    JsonReader13ecab0 ids(Text_1b0f6c0, a_json, a_state, a_message);
    JsonReader13ecab0 single(Text_1b0f6c0, a_json, a_state, a_message);
    a_state->code = 0;
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1aed5f8, &a_value->contentID, false, false)) {
        return;
    }
    Text13fd330<0x10> locale;
    {
        JsonText json;
        if (FindText_13e71d0(a_json, Text_1af31c0, &json) == 0) {
            JsonDecode_13efa30(json.Get(), &locale);
            a_value->defaultLocale = ParseLanguage_1301ba0(locale.data());
        }
    }
    if (!ReadLocales_13e9750(&lists, Text_1af31d0, &ConvertLanguage_1400380, &a_value->supportedLocales, false, false)) {
        return;
    }
    if (!ReadText_13ede40(&texts, Text_1aed590, &a_value->product, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13eeae0(&texts, Text_18eecdc, &a_value->title, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13edc60(&texts, Text_18f48f0, &a_value->description, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13edc60(&texts, Text_1af2cf8, &a_value->overview, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13eeae0(&texts, Text_1aed608, &a_value->contentType, false, false)) {
        return;
    }
    {
        Text13fd330<0x3E8> text;
        if (FindText_13e7030(a_json, Text_1af2ce8, &text) == 0) {
            SetText_13fbe90(&a_value->customData, text.data());
        }
    }
    if (!JsonFieldExtractors1::Wrap13ee900(&texts, Text_1af8240, &a_value->authorDisplayName, false, false)) {
        return;
    }
    ReadUnsigned_14488d0(&numbers, Text_1af9588, &a_value->authorPrice, true);
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1aed630, &a_value->authorBuid, false, false)) {
        return;
    }
    if (!JsonFieldExtractors1::Wrap13ee540(&texts, Text_1b0f6d8, &a_value->updatedBuid, false, false)) {
        return;
    }
    {
        Text13fd330<0x28> text;
        JsonText json;
        if (FindText_13e71d0(a_json, Text_1b0f6e8, &json) == 0) {
            DecodeText_13bf730(json.Get(), &text);
            AssignText_13e7bc0(&a_value->publishedBuid, std::move(text));
        }
    }
    {
        Text13fd330<0x28> text;
        JsonText json;
        if (FindText_13e71d0(a_json, Text_1b0f6f8, &json) == 0) {
            DecodeText_13bf730(json.Get(), &text);
            AssignText_13e7bc0(&a_value->deletedBuid, std::move(text));
        }
    }
    if (!ReadTime_1447fc0(&times, Text_1b0f708, &a_value->createTime, false, false)) {
        return;
    }
    if (!ReadTime_1447fc0(&times, Text_1b0f710, &a_value->updateTime, false, false)) {
        return;
    }
    ReadOptionalTime(&times, Text_1b0f718, &a_value->publishTime);
    ReadOptionalTime(&times, Text_1b0f720, &a_value->deleteTime);
    if (!ReadBool_1447b10(&bools, Text_1b0f728, &a_value->achievementFriendly, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1af9298, &a_value->beta, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f740, &a_value->deleted, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1af92a0, &a_value->maintenance, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f748, &a_value->moderated, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f758, &a_value->published, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f768, &a_value->restricted, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f778, &a_value->isAuthor, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f788, &a_value->editable, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0b010, &a_value->marketplace, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1af81d8, &a_value->reviewRevision, false, false)) {
        return;
    }
    ReadBool_1447b10(&bools, Text_1b0f798, &a_value->userReported, true, false);
    ReadBool_1447b10(&bools, Text_1b0f7a8, &a_value->authorVerified, true, false);
    if (a_state->code != 0) {
        return;
    }
    ReadBool_1447b10(&bools, Text_1b0f7b8, &a_value->authorOfficial, true, false);
    if (a_state->code != 0) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f7c8, &a_value->liked, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_18f4878, &a_value->subscribed, false, false)) {
        return;
    }
    if (!ReadBool_1447b10(&bools, Text_1b0f7d0, &a_value->bookmarked, false, false)) {
        return;
    }
    if (!ReadHardwarePlatforms_13e9450(&lists, Text_1af2d08, &ConvertHardwarePlatforms_1400330, &a_value->body.hardwarePlatforms, false, false)) {
        return;
    }
    if (!ReadCategories_13e82a0(&lists, Text_1ae0c78, &ConvertCategory_13fdc60, &a_value->body.categories, false, false)) {
        return;
    }
    if (!ReadDLC_13e8590(&lists, Text_1af31e8, &ConvertDLC_1401520, &a_value->body.requiredDLC, false, false)) {
        return;
    }
    if (!ReadMods_13e7cb0(&lists, Text_1af31f8, &ConvertMod_1401570, &a_value->body.requiredMods, false, false)) {
        return;
    }
    if (!ReadMediaItem_13ec770(&objects, Text_1b0f7e0, &ConvertMediaItem_1400a60, &a_value->body.previewImage, false, false)) {
        return;
    }
    if (!Function13ed0b0(&enums, Text_1b0f7f0, &ParseModerationText_1400fb0, &a_value->body.moderationState, false)) {
        return;
    }
    Function13ed4a0(&enums, Text_1af60f0, &ParseStatusText_1401aa0, &a_value->body.status, true);
    JsonFieldExtractors1::Wrap13ef3c0(&texts, Text_1b0f808, &a_value->body.errorInfo, true, true);
    if (!ReadCatalog_13e8880(&lists, Text_1b0f818, &ConvertCatalog_1400770, &a_value->body.catalogInfo, false, false)) {
        return;
    }
    ReadObject(single, Text_1b0f828, &ReadStats_14016b0, &a_value->body.stats);
    ReadUnsigned_1448b90(&ids, Text_1b0f830, &a_value->legacyContentID, true, false);
}
