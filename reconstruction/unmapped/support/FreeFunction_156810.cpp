// Source exposure: mixed (the pinned image listing; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x156810 Function156810
// CI hash: 0x156810 ?Function156810@@YAXPEBVExtraDataList@@W4ExtraDataType@@@Z
// Adapted bodies: none
#include "FreeFunction_156810.h"

// Starts a new cache generation and, when this thread's cache describes the list, forgets its entry for one type.
void Function156810(const ExtraDataList* a_list, ExtraDataType a_type)
{
    ++g_extraCacheGeneration1571c0;
    ++t_cacheGeneration_tls_0x10;
    if (a_list == t_cacheOwner_tls_0x18 && static_cast<std::uint32_t>(a_type) <= kExtraTypeSlots156810 - 1) {
        t_cacheSlots_tls_0x20[static_cast<std::int32_t>(a_type)] = nullptr;
    }
}
