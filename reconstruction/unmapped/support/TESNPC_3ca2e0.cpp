// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3ca2e0 TESNPC::ForEachHeadPart
// CI hash: 0x3ca2e0 ?ForEachHeadPart@TESNPC@@QEAAXAEBUHeadPartCollector3cb8b0@@@Z
// Adapted bodies: CollectPart, from the merged skyrim_shared/actors/BGSHeadPart_3cb8b0.cpp
#include "TESNPC_3ca2e0.h"

namespace
{
// Adds the part and its extra parts, unless its type must be unique and is already there.
inline void CollectPart(const HeadPartCollector3cb8b0& a_collector, BGSHeadPart3cb8b0* a_part)
{
    if (a_part) {
        const BGSHeadPart::HeadPartType type = a_part->type;
        const std::uint32_t             mask = *a_collector.typeMask;
        const bool                      canRepeat = !BGSHeadPart::GetMustHeadPartBeUnique(type);
        if ((mask & (1 << static_cast<std::uint32_t>(type))) == 0 || canRepeat) {
            a_collector.parts->AddUnique(a_part);
            *a_collector.typeMask |= 1 << static_cast<std::uint32_t>(a_part->type);
            const HeadPartCollector3cb8b0 extraPartCollector{ a_collector.parts, a_collector.typeMask };
            a_part->ForEachExtraPart(extraPartCollector);
        }
    }
}
}

// Collects the head parts of the character; the overlays stand in for its own parts when there are any.
void TESNPC::ForEachHeadPart(const HeadPartCollector3cb8b0& a_visitor)
{
    BGSHeadPart3cb8b0** parts = headParts;
    std::uint32_t       count = numHeadParts;
    if (HasOverlays()) {
        parts = GetBaseOverlays();
        count = GetNumBaseOverlays();
    }
    for (std::uint32_t i = 0; i < count; ++i) {
        CollectPart(a_visitor, parts[i]);
    }
}
