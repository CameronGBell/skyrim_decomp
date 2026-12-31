// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd3b4c0 Functiond3b4c0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_d3b4c0.h"

// guess: replaces an existing display-list object at the target depth or adds it when absent.
void Functiond3b4c0(
    DisplayList_d3b4c0* a_list,
    const CharPosInfo_d3b4c0* a_posInfo,
    Character_d3b4c0* a_newChar)
{
    const std::intptr_t size = a_list->size;
    std::intptr_t first = 0;
    std::intptr_t count = size;
    const std::int32_t depth = a_posInfo->depth;

    while (count > 0) {
        const std::intptr_t step = count >> 1;
        const std::intptr_t mid = first + step;
        if (a_list->data[mid].character->depth < depth) {
            first = mid + 1;
            count -= step + 1;
        } else {
            count = step;
        }
    }

    if (static_cast<std::size_t>(first) >= static_cast<std::size_t>(size) ||
        a_list->data[first].character->depth != depth) {
        AddDisplayObject_d3b4c0(a_list, a_posInfo, a_newChar, 1u);
        return;
    }

    DisplayEntry_d3b4c0* const data = a_list->data;
    GPtr<Character_d3b4c0> oldChar(data[first].character);

    a_newChar->depth = depth;
    a_newChar->OnAddToDisplayList();

    data[first].character->flags &= static_cast<std::uint16_t>(~0x0040u);
    data[first].SetCharacter(a_newChar);

    a_newChar->cxform = ((a_posInfo->flags & 0x08u) != 0) ? a_posInfo->cxform : oldChar->cxform;
    a_newChar->OnCxformChanged();

    a_newChar->matrix = ((a_posInfo->flags & 0x04u) != 0) ? a_posInfo->matrix : oldChar->matrix;

    const std::uint32_t blendMode = (static_cast<std::int8_t>(a_posInfo->flags) < 0)
        ? static_cast<std::uint32_t>(a_posInfo->blendMode)
        : oldChar->GetBlendMode();
    a_newChar->SetBlendMode(blendMode);

    a_newChar->ratio = a_posInfo->ratio;
    a_newChar->clipDepth = a_posInfo->clipDepth;

    FilterList_d3b4c0 filters;
    a_newChar->SetFilters(GetFilters_d3b4c0(&filters, a_posInfo));

    oldChar->OnUnload();
    a_list->unk18 = 0;
}
