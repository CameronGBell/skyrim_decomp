// Source exposure: mixed (the pinned image listing; the declarations of the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConvertPurchasePreviewResult_1407490, ConvertBundlePreview_1453fd0: OBSERVED; the messages that each function writes carry its name
// PurchasePreviewResult_1407490, PurchasePreviewResult_1407490::previewToken, BundlePreview_1453fd0, BundlePreview_1453fd0::catalogItemID, BundlePreview_1453fd0::catalogID, BundlePreview_1453fd0::owned, BundlePreview_1453fd0::ltoViewerTime, FindJson_13e6bd0, Text_1b0fe88, Text_1afa888, g_emptyText1b58020: GUESS(low) STANDIN; original names unknown
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../wrappers/JsonFieldExtractors1.h"
#include "ServiceRequest.h"

// What a bundle would cost.
// The members are those ConvertBundlePreview_1453fd0 and what it calls fill in, named after their keys.
class BundlePreview_1453fd0
{
public:
    std::uint8_t unk0000[0x720];  // 0000
    std::uint64_t catalogItemID;  // 0720
    std::uint8_t unk0728[0x70];  // 0728
    std::uint64_t catalogID;  // 0798
    std::uint8_t unk07A0[0x408];  // 07A0
    bool owned;  // 0BA8
    std::uint8_t unk0BA9[0x4a67];  // 0BA9
    std::int64_t ltoViewerTime;  // 5610
};
static_assert(offsetof(BundlePreview_1453fd0, catalogItemID) == 0x720, "catalogItemID offset");
static_assert(offsetof(BundlePreview_1453fd0, catalogID) == 0x798, "catalogID offset");
static_assert(offsetof(BundlePreview_1453fd0, owned) == 0xba8, "owned offset");
static_assert(offsetof(BundlePreview_1453fd0, ltoViewerTime) == 0x5610, "ltoViewerTime offset");
static_assert(sizeof(BundlePreview_1453fd0) == 0x5618, "BundlePreview_1453fd0 size");

// The answer to a purchase preview request.
class PurchasePreviewResult_1407490 : public BundlePreview_1453fd0
{
public:
    InlineText<char, 0x28> previewToken;  // 5618
};
static_assert(offsetof(PurchasePreviewResult_1407490, previewToken) == 0x5618, "previewToken offset");
static_assert(sizeof(PurchasePreviewResult_1407490) == 0x5660, "PurchasePreviewResult_1407490 size");

extern "C" const char Text_1b0fe88[];  // the name of the function
extern "C" const char Text_1afa888[];  // the key of the previewToken field
extern const char g_emptyText1b58020[1];  // the path of the nested object, which is the value itself

// Finds the value at a path below a JSON value; returns 0 when there is one.
int FindJson_13e6bd0(void* a_json, const char* a_path, void** a_value);
// Fills in the rest of the result from the nested object.
void ConvertBundlePreview_1453fd0(void* a_json, BundlePreview_1453fd0* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

void ConvertPurchasePreviewResult_1407490(void* a_json, PurchasePreviewResult_1407490* a_result, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);  // compared: 0x1407490
