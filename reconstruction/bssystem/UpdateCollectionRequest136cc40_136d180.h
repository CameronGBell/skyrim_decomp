// Source exposure: mixed (the pinned image listing and its strings; merged units on main; CrashLogger PDB names and declarations of the public Fallout 4 sibling momusdigital/f4_decomp@ac7151ed through the included headers).
// Code origin: original reconstruction from the pinned image listing, after the merged 0x136fd30 (UpdateReleaseNotesRequest136f7b0_136fd30).
// SPDX-License-Identifier: CC0-1.0
// CollectionParams136cc40, FixedText136d180, CategoryList136d180, ContentVersion136d180, ContentVersionList136d180: GUESS(low) STANDIN; by the keys of the JSON
// title, description, product, overview, customData, platforms, categories, contentVersions, contentId, loadOrder, server, client, beta, maintenance: GUESS(low); named after the key that writes each
// unk00, unk10, unk4F8, length, text, data, end, heap, count, inlineValues: GUESS(low)
// g_name18eecdc, g_name18f48f0, g_name1aed590, g_name1af2cf8, g_name1af2ce8, g_name1ae0c78, g_name1af2d20, g_name1aed5f8, g_name1af2d38, g_name1af2d48, g_name1af2d50, g_name1af2d58, g_name1af9298, g_name1af92a0, g_quoteMark_1b588fc: GUESS(low); texts of the image, named by address
// Function136cb90, AddQuoted: GUESS(low) STANDIN
// UpdateCollectionRequest136cc40, WriteBody, WebRequestResult, OptionalStorage, FixedString, GetPlatformName: labelled in the included request headers
// Platforms136fd30, g_notePlatforms136fd30: labelled in UpdateReleaseNotesRequest136f7b0_136fd30.h
// OptionalBool136cb90, value, isSet: GUESS(low) STANDIN; declared again as in FreeFunction_128aa80.h
// FixedString: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as labelled in WebRequest_1353b50.h
// Adapted bodies: FixedString::Get (in WebRequest_1353b50.h) from InlineText::Get in reconstruction/unmapped/support/ServiceRequest.h:76
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../unmapped/support/UpdateReleaseNotesRequest136f7b0_136fd30.h"
#include "UpdateCollectionRequest136cc40.h"

extern const char g_name18eecdc[];       // external: 0x18eecdc, the name of a value
extern const char g_name18f48f0[];       // external: 0x18f48f0, the name of a value
extern const char g_name1aed590[];       // external: 0x1aed590, the name of a value
extern const char g_name1af2cf8[];       // external: 0x1af2cf8, the name of a value
extern const char g_name1af2ce8[];       // external: 0x1af2ce8, the name of a value
extern const char g_name1ae0c78[];       // external: 0x1ae0c78, the name of a value
extern const char g_name1af2d20[];       // external: 0x1af2d20, the name of a value
extern const char g_name1aed5f8[];       // external: 0x1aed5f8, the name of a value
extern const char g_name1af2d38[];       // external: 0x1af2d38, the name of a value
extern const char g_name1af2d48[];       // external: 0x1af2d48, the name of a value
extern const char g_name1af2d50[];       // external: 0x1af2d50, the name of a value
extern const char g_name1af2d58[];       // external: 0x1af2d58, the name of a value
extern const char g_name1af9298[];       // external: 0x1af9298, the name of a value
extern const char g_name1af92a0[];       // external: 0x1af92a0, the name of a value
extern const char g_quoteMark_1b588fc[];  // external: 0x1b588fc, one quotation mark

// A yes or no that may be missing; the layout of FreeFunction_128aa80.h, which cannot be included here.
struct OptionalBool136cb90
{
    bool value;  // 00
    bool isSet;  // 01
};
static_assert(offsetof(OptionalBool136cb90, isSet) == 0x01, "OptionalBool136cb90::isSet offset");

// Adds the value when it is given; the unit of this function types the writer as JsonBuilder.
void Function136cb90(WebRequestResult* a_result, const char* a_name, const OptionalBool136cb90& a_value);  // callee at 0x136cb90

// Text kept in place after its length.
template <std::size_t Room>
struct FixedText136d180
{
    std::uint64_t unk00;       // 00
    std::size_t   length;      // 08
    char          text[Room];  // 10
};

// Up to a few texts in place, more of them on the heap.
struct CategoryList136d180
{
    // An empty heap vector leaves the texts in place.
    const FixedText136d180<0x50>* begin() const
    {
        return heap.empty() ? inlineValues : heap.data();
    }

    const FixedText136d180<0x50>* end() const;  // callee at 0x1350c70

    std::vector<FixedText136d180<0x50>, HookAllocator1281c90<FixedText136d180<0x50>>> heap;  // 00
    std::size_t            count;            // 18
    FixedText136d180<0x50> inlineValues[4];  // 20
};
static_assert(sizeof(CategoryList136d180) == 0x1A0, "CategoryList136d180 size");

// One entry of the list of versions.
struct ContentVersion136d180
{
    OptionalStorage<const char*> server;     // 00
    OptionalStorage<const char*> client;     // 10
    std::uint64_t                loadOrder;  // 20
    const char*                  contentId;  // 28
};
static_assert(sizeof(ContentVersion136d180) == 0x30, "ContentVersion136d180 size");

// A list whose entries are in place until the heap vector is used.
struct ContentVersionList136d180
{
    // An empty heap vector leaves the entries in place.
    const ContentVersion136d180* begin() const
    {
        return heap.empty() ? inlineValues : heap.data();
    }

    const ContentVersion136d180* end() const
    {
        return !heap.empty() ? heap.data() + count : inlineValues + count;
    }

    std::vector<ContentVersion136d180, HookAllocator1281c90<ContentVersion136d180>> heap;  // 00
    std::size_t           count;            // 18
    ContentVersion136d180 inlineValues[1];  // 20, how many fit is not known
};

struct CollectionParams136cc40
{
    OptionalStorage<FixedText136d180<0x100>> product;          // 000
    OptionalStorage<FixedString<0x40>>       title;            // 118
    OptionalStorage<FixedString<0x100>>      description;      // 180
    OptionalStorage<FixedString<0x100>>      overview;         // 2A8
    OptionalStorage<FixedString<0x100>>      customData;       // 3D0
    std::uint64_t                            unk4F8;           // 4F8
    OptionalBool136cb90                      beta;             // 500
    OptionalBool136cb90                      maintenance;      // 502
    OptionalStorage<CategoryList136d180>     categories;       // 508
    OptionalStorage<Platforms136fd30>        platforms;        // 6B0
    ContentVersionList136d180                contentVersions;  // 720
};
static_assert(offsetof(CollectionParams136cc40, title) == 0x118, "title");
static_assert(offsetof(CollectionParams136cc40, description) == 0x180, "description");
static_assert(offsetof(CollectionParams136cc40, overview) == 0x2A8, "overview");
static_assert(offsetof(CollectionParams136cc40, customData) == 0x3D0, "customData");
static_assert(offsetof(CollectionParams136cc40, beta) == 0x500, "beta");
static_assert(offsetof(CollectionParams136cc40, categories) == 0x508, "categories");
static_assert(offsetof(CollectionParams136cc40, platforms) == 0x6B0, "platforms");
static_assert(offsetof(CollectionParams136cc40, contentVersions) == 0x720, "contentVersions");
