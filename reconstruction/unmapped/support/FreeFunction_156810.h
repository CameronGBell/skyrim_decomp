// Source exposure: mixed (the pinned image listing; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; the cache is declared in the merged ExtraDataList_1571c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function156810, a_list, a_type, kExtraTypeSlots156810: GUESS(low)
// ExtraDataList, ExtraDataType and the cache variables: from the included header, labelled there
#pragma once

#include <cstdint>

#include "../../skyrim_shared/extradata/ExtraDataList_1571c0.h"

// The number of extra data types that the lookup cache has a slot for.
constexpr std::uint32_t kExtraTypeSlots156810 = 0xB6;
static_assert(sizeof(t_cacheSlots_tls_0x20) == kExtraTypeSlots156810 * sizeof(BSExtraData*), "one slot for each type");

void Function156810(const ExtraDataList* a_list, ExtraDataType a_type);  // compared: 0x156810
