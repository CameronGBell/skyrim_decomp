// Source exposure: mixed (the pinned image listing; the merged headers Objeb1100.h and Function_44d3d0.h).
// Code origin: written from the pinned image listing, from the twin 0x44d3d0 (unmapped/support/Function_44d3d0)
// SPDX-License-Identifier: CC0-1.0
// 0x6302d0 Obj6302d0::Function6302d0
// CI hash: 0x6302d0 ?Function6302d0@Obj6302d0@@QEAAXII@Z
// Adapted bodies: the compared body, from its twin 0x44d3d0 (unmapped/support/Function_44d3d0)
#include "Obj6302d0.h"

// Destroys a_count entries from a_index on and moves the entries behind them down; all entries go at once when the range is the whole array.
void Obj6302d0::Function6302d0(std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t oldSize = size;
    Entry6302d0* const data = elements;
    if (a_count == oldSize) {
        if (data) {
            for (std::uint32_t i = 0; i < oldSize; ++i) {
                data[i].~Entry6302d0();
            }
            size = 0;
        }
    } else {
        Entry6302d0* const first = &data[a_index];
        for (std::uint32_t i = 0; i < a_count; ++i) {
            first[i].~Entry6302d0();
        }
        RemoveElements_ce0980(&size, elements, a_index, a_index + a_count, size - a_index - a_count, sizeof(Entry6302d0));
        size -= a_count;
    }
}
