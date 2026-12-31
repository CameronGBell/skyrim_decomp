// Source exposure: mixed (community declarations through BSPointerHandleSmartPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; handle lookup helpers from skyrim_shared/refs/BSPointerHandleSmartPointer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x764fd0 Function764fd0
// Adapted bodies: none (BSHandleRefObject::DecRefCount is in the included shared header skyrim_shared/refs/BSPointerHandleSmartPointer.h).
#include "FreeFunction_764fd0.h"

// Binary-searches a sorted array of actor handles by squared distance to a reference point.
std::uint32_t Function764fd0(
    const ActorHandleArray_764fd0& a_array,
    const ActorHandle_764fd0&      a_key,
    const DistanceCompare_764fd0&  a_cmp,
    bool&                          a_found)
{
    constexpr std::uint32_t notFound = ~0u;
    std::uint32_t           position = notFound;
    a_found = false;
    const std::uint32_t count = a_array.size;
    if (count == 0) {
        position = 0;
    } else {
        std::int32_t low = 0;
        std::int32_t high = static_cast<std::int32_t>(count) - 1;
        while (low <= high && position == notFound) {
            const std::uint32_t       mid = static_cast<std::uint32_t>(low + ((high - low) >> 1));
            const ActorHandle_764fd0* items = a_array.data;
            const std::int32_t        cmp = a_cmp(a_key, items[mid]);
            if (cmp > 0) {
                low = static_cast<std::int32_t>(mid) + 1;
            } else if (cmp < 0) {
                high = static_cast<std::int32_t>(mid) - 1;
            } else {
                position = mid;
                a_found = true;
            }
        }
        if (position == notFound) {
            position = static_cast<std::uint32_t>(low);
        }
    }

    return position;
}
