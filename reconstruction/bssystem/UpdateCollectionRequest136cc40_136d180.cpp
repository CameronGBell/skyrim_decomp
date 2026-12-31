// Source exposure: mixed (the pinned image listing and its strings; merged units on main; CrashLogger PDB names and declarations of the public Fallout 4 sibling momusdigital/f4_decomp@ac7151ed through the included headers).
// Code origin: original reconstruction from the pinned image listing, after the merged 0x136fd30 (UpdateReleaseNotesRequest136f7b0_136fd30).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x136d180 UpdateCollectionRequest136cc40::WriteBody
// CI hash: 0x136d180 ?WriteBody@UpdateCollectionRequest136cc40@@QEAAXAEBUCollectionParams136cc40@@@Z
// Adapted bodies: FixedString::Get (in WebRequest_1353b50.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
#include "UpdateCollectionRequest136cc40_136d180.h"

// Writes a text between quotation marks as it is.
static inline void AddQuoted(WebRequestResult& a_result, const char* a_name, const char* const& a_value)
{
    a_result.Separate();
    a_result.AddName(a_name);
    a_result.Append(g_quoteMark_1b588fc);
    a_result.Append(a_value);
    a_result.Append(g_quoteMark_1b588fc);
}

// Writes the values of a collection that are given, then its list of versions and two yes or no values.
void UpdateCollectionRequest136cc40::WriteBody(const CollectionParams136cc40& a_params)
{
    result.BeginObject();
    if (a_params.title.hasValue) {
        result.Add(g_name18eecdc, a_params.title.value.Get());
    }
    if (a_params.description.hasValue) {
        result.Add(g_name18f48f0, a_params.description.value.Get());
    }
    if (a_params.product.hasValue) {
        result.Add(g_name1aed590, a_params.product.value.text);
    }
    if (a_params.overview.hasValue) {
        result.Add(g_name1af2cf8, a_params.overview.value.Get());
    }
    if (a_params.customData.hasValue) {
        result.AddRaw(g_name1af2ce8, a_params.customData.value.Get());
    }
    const auto& platforms = a_params.platforms;
    if (platforms.hasValue) {
        result.BeginArray(g_notePlatforms136fd30);
        for (auto it = platforms.value.begin(); it != platforms.value.end(); ++it) {
            result.AddElement(GetPlatformName(*it));
        }
        result.EndArray();
    }
    const auto& categories = a_params.categories;
    if (categories.hasValue) {
        result.BeginArray(g_name1ae0c78);
        for (auto it = categories.value.begin(); it != categories.value.end(); ++it) {
            result.AddElement(it->text);
        }
        result.EndArray();
    }
    if (a_params.contentVersions.count != 0) {
        result.BeginArray(g_name1af2d20);
        for (auto it = a_params.contentVersions.begin(); it != a_params.contentVersions.end(); ++it) {
            result.BeginElement();
            result.AddValue(g_name1aed5f8, it->contentId);
            result.AddValue(g_name1af2d38, it->loadOrder);
            result.BeginNamedObject(g_name1af2d48);
            if (it->server.hasValue) {
                AddQuoted(result, g_name1af2d50, it->server.value);
            }
            if (it->client.hasValue) {
                AddQuoted(result, g_name1af2d58, it->client.value);
            }
            result.EndObject();
            result.EndObject();
        }
        result.EndArray();
    }
    Function136cb90(&result, g_name1af9298, a_params.beta);
    Function136cb90(&result, g_name1af92a0, a_params.maintenance);
    result.EndObject();
}
