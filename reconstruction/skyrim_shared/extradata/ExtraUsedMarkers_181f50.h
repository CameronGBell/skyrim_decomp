// Source exposure: mixed (community declarations; the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraUsedMarkers, ExtraUsedMarkers::usedMarkers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraUsedMarkers::Function181f50, unk00, a_markerID, a_actor, a_used, a_size, a_data, a_first, a_from, a_moved, a_stride, RemoveMarkerElements: GUESS(low)
// memCtx, found, i, entries, match, tmpHandle, after, moved: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "bscore/AutoMemContext.h"
#include "unmapped/support/FreeFunction_18d300.h"

void RemoveMarkerElements(std::uint32_t* a_size, void* a_data, std::uint32_t a_first, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_stride);

class ExtraUsedMarkers
{
public:
    void Function181f50(std::uint32_t a_markerID, void* a_actor, bool a_used);  // compared: 0x181f50

    std::uint8_t     unk00[0x10];
    Container_18d300 usedMarkers;  // 10
};
static_assert(offsetof(ExtraUsedMarkers, usedMarkers) == 0x10, "usedMarkers offset");
