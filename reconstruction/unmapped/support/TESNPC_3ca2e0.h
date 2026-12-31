// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC, headParts, numHeadParts, HasOverlays, GetBaseOverlays, GetNumBaseOverlays: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ForEachHeadPart, CollectPart, unk000, a_collector, a_part, a_visitor: GUESS(low)
// HeadPartCollector3cb8b0, BGSHeadPart3cb8b0, BGSHeadPart, HeadPartArray: from BGSHeadPart_3cb8b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/BGSHeadPart_3cb8b0.h"

// The base record of a character, reduced to its head parts.
class TESNPC
{
public:
    void ForEachHeadPart(const HeadPartCollector3cb8b0& a_visitor);  // compared: 0x3ca2e0

    bool                HasOverlays();          // callee at 0x3c8c00
    BGSHeadPart3cb8b0** GetBaseOverlays();      // callee at 0x3c8d00
    std::uint32_t       GetNumBaseOverlays();   // callee at 0x3c8d90

    std::uint8_t        unk000[0x238];  // 000
    BGSHeadPart3cb8b0** headParts;      // 238
    std::uint8_t        numHeadParts;   // 240
};
static_assert(offsetof(TESNPC, headParts) == 0x238, "TESNPC::headParts offset");
static_assert(offsetof(TESNPC, numHeadParts) == 0x240, "TESNPC::numHeadParts offset");
