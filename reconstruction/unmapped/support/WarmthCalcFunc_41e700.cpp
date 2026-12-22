// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x41e700 WarmthCalcFunc::Visit
// Adapted bodies: none.
#include "WarmthCalcFunc_41e700.h"

// Accumulate the warmth contribution of a worn armor or torch inventory entry.
std::uint32_t WarmthCalcFunc::Visit(WarmthInventoryEntry* a_entry)
{
    WarmthBoundObject* object = a_entry->object;
    if (object == nullptr) {
        return 1u;
    }

    float warmth = 0.0f;
    switch (object->formType) {
    case 0x1Au: {
        WarmthVisitorTag                 tag;
        std::uint32_t                    slotMask = 0u;
        const WarmthRatingValue* const*  ratings = g_armorWarmthRatings;
        WarmthArmorVisitor               visitor{ &tag, &slotMask, &ratings };
        CollectArmorWarmth(&object->armorData, &visitor);
        if (slotMask != 0u) {
            if ((slotMask & 0x1u) != 0u) {
                warmth = ratings[0]->value;
            }
            if ((slotMask & 0x2u) != 0u) {
                warmth += ratings[1]->value;
            }
            if ((slotMask & 0x4u) != 0u) {
                warmth += ratings[2]->value;
            }
            if ((slotMask & 0x8u) != 0u) {
                warmth += ratings[3]->value;
            }
            warmth *= g_armorWarmthScale;
        }
        break;
    }
    case 0x1Fu:
        warmth = g_torchWarmth;
        break;
    default:
        break;
    }

    totalWarmth += warmth;
    return 1u;
}
