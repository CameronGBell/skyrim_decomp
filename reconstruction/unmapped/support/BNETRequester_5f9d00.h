// Source exposure: mixed (community headers; the pinned image's RTTI, std::function tables and listing).
// Code origin: written from the pinned image listing and from the unit BNETRequester_5f92a0; BNETRequester comes from BNETRequester_5f8e60.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BNETRequester::BundlePreviewRequestResponse, BSPlatform::Vccs::BundlePreviewInfo: EXE_RTTI; the second name comes from a std::function table, its use as the content here is inferred
// BundlePreviewRequestResponse::content: GUESS(low)
// BundlePreviewInfo::Amount, BundlePreviewInfo::Entry, text and the other members: GUESS(low) STANDIN; types and offsets come from its copy constructor and destructor, the meanings are unknown
#pragma once

#include <string>
#include <vector>

#include "BNETRequester_5f8e60.h"

namespace BSPlatform
{
namespace Vccs
{
// The preview of a content bundle.
class BundlePreviewInfo
{
public:
    struct Entry;  // 0x40 bytes, holds a text and two lists

    // A text between two pairs of numbers.
    struct Amount
    {
        std::uint64_t unk00;    // 00
        std::uint64_t unk08;    // 08
        BSStringT_5f8e60 text;  // 10
        std::uint64_t unk20;    // 20
        std::uint64_t unk28;    // 28
    };
    static_assert(sizeof(Amount) == 0x30, "Amount size");

    BundlePreviewInfo(const BundlePreviewInfo& a_other);  // callee at 0x1286690, declared only
    ~BundlePreviewInfo();

    BSStringT_5f8e60 unk00;     // 000
    BSStringT_5f8e60 unk10;     // 010
    BSStringT_5f8e60 unk20;     // 020
    std::string unk30;          // 030
    std::string unk50;          // 050
    BSStringT_5f8e60 unk70;     // 070
    BSStringT_5f8e60 unk80;     // 080
    BSStringT_5f8e60 unk90;     // 090
    std::string unkA0;          // 0A0
    Amount unkC0;               // 0C0
    Amount unkF0;               // 0F0
    std::vector<Entry> unk120;  // 120
};
static_assert(sizeof(BundlePreviewInfo) == 0x138, "BundlePreviewInfo size");
static_assert(offsetof(BundlePreviewInfo, unk30) == 0x30, "BundlePreviewInfo::unk30 offset");
static_assert(offsetof(BundlePreviewInfo, unk70) == 0x70, "BundlePreviewInfo::unk70 offset");
static_assert(offsetof(BundlePreviewInfo, unkC0) == 0xC0, "BundlePreviewInfo::unkC0 offset");
static_assert(offsetof(BundlePreviewInfo, unk120) == 0x120, "BundlePreviewInfo::unk120 offset");
}  // namespace Vccs
}  // namespace BSPlatform

// An answer that carries one bundle preview.
struct BNETRequester::BundlePreviewRequestResponse : BNETRequester::RequestResponse
{
    BundlePreviewRequestResponse(std::uint32_t a_unk00, const char* a_name, std::uint32_t a_result, const BSPlatform::Vccs::BundlePreviewInfo& a_content)
        : RequestResponse(a_unk00, a_name, a_result), content(a_content)
    {}

    BSPlatform::Vccs::BundlePreviewInfo content;  // 038
};
static_assert(sizeof(BNETRequester::BundlePreviewRequestResponse) == 0x170, "BundlePreviewRequestResponse size");
// compared: 0x5f9d00 BNETRequester::QueueBundlePreviewResponse, declared in BNETRequester_5f8e60.h
