// Source exposure: mixed (the pinned image listing and RTTI, community and public sibling code through the included headers).
// Code origin: original insertion loop using the merged array and pointer helpers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: array helpers through NiTArrayfa3e90.h (momusdigital/f4_decomp@ac7151ed, CC0-1.0).
// 0x1536550 NiNodeArray_1536550::AddFirstEmpty
// CI hash: 0x1536550 ?AddFirstEmpty@NiNodeArray_1536550@@QEAAIAEBV?$NiPointer@VNiNode1536550@@@@@Z
#include "NiNodeArray_1536550.h"

// Insert the node in the first hole, appending it when all slots are occupied.
std::uint32_t NiNodeArray_1536550::AddFirstEmpty(const NiPointer<NiNode1536550>& a_element)
{
    if (a_element == NiPointer<NiNode1536550>(nullptr)) {
        return kInvalidIndex;
    }
    for (std::uint16_t i = 0; i < size; ++i) {
        if (base[i] == NiPointer<NiNode1536550>(nullptr)) {
            Replace(base[i], a_element);
            ++filledSize;
            return i;
        }
    }
    return Add(a_element);
}
