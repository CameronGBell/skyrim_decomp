// Source exposure: mixed (the pinned image listing; the declarations and bodies of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3ca030 Function3ca030
// CI hash: 0x3ca030 ?Function3ca030@@YA?AW4ForEachResult@BSContainer@@AEBV?$BSTArray@PEAVBGSHeadPart3cb8b0@@VBSScrapArrayAllocator@@@@AEBUHeadPartCollector3cb8b0@@@Z
// Adapted bodies: HeadPartCollector3cb8b0::operator() from the merged BGSHeadPart_3cb8b0.cpp
#include "FreeFunction_3ca030.h"

// Adds the part and its extra parts, unless its type must be unique and is already there.
inline BSContainer::ForEachResult HeadPartCollector3cb8b0::operator()(BGSHeadPart3cb8b0* a_part) const
{
    if (a_part) {
        const BGSHeadPart::HeadPartType type = a_part->type;
        const std::uint32_t             mask = *typeMask;
        const bool                      canRepeat = !BGSHeadPart::GetMustHeadPartBeUnique(type);
        if ((mask & (1 << static_cast<std::uint32_t>(type))) == 0 || canRepeat) {
            parts->AddUnique(a_part);
            *typeMask |= 1 << static_cast<std::uint32_t>(a_part->type);
            const HeadPartCollector3cb8b0 extraPartCollector{ parts, typeMask };
            a_part->ForEachExtraPart(extraPartCollector);
        }
    }
    return BSContainer::ForEachResult::kContinue;
}

// Shows each part of an array to the collector, until it says stop.
BSContainer::ForEachResult Function3ca030(const HeadPartArray& a_parts, const HeadPartCollector3cb8b0& a_collector)
{
    BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
    for (auto part = a_parts.Begin(), last = a_parts.End(); part != last; ++part) {
        result = a_collector(*part);
        if (result != BSContainer::ForEachResult::kContinue) {
            break;
        }
    }
    return result;
}
