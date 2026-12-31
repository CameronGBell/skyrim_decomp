// Source exposure: mixed (the pinned image listing; names from the public Fallout 4 sibling decompilation; CrashLogger PDB names; community headers; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x971310 RaceSexMenu::GetHeadPartIndex
// CI hash: 0x971310 ?GetHeadPartIndex@RaceSexMenu@@QEAAIW4HeadPartType@BGSHeadPart@@PEBUHeadPartList971310@@@Z
// Adapted bodies: none
#include "RaceSexMenu_971310.h"

// The place of a_worn's part of one type in the menu's list of that type; 0 when the list does not have it.
std::uint32_t RaceSexMenu::GetHeadPartIndex(BGSHeadPart::HeadPartType a_type, const HeadPartList971310* a_worn)
{
    std::uint32_t result = 0;

    // NOTE: original bug. The pointer has no value when a_worn has no part of the type.
    BGSHeadPart* worn;
    for (BGSHeadPart* part : a_worn->parts) {
        if (part->type == a_type) {
            worn = part;
            break;
        }
    }

    if (worn) {
        const std::int32_t type = static_cast<std::int32_t>(a_type);
        std::uint32_t      index = 0;
        for (BGSHeadPart* part : headParts[type]) {
            if (part == worn) {
                break;
            }
            ++index;
        }
        if (index < headParts[type].QSize()) {
            result = index;
        }
    }
    return result;
}
