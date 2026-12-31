// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations through hkArray.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbaec60 Functionbaec60
// Adapted bodies: none.
#include "FreeFunction_baec60.h"

// Walk variable-length records in each buffer and reset the state on passing a marker.
void Functionbaec60(void* a_context, const Blocks_baec60& a_blocks)
{
    const Marker_baec60* marker;
    int index;
    if (a_blocks.markers._size) {
        marker = a_blocks.markers._data[0];
        index = 0;
    } else {
        index = -1;
        marker = nullptr;
    }
    bool state = false;
    for (int i = 0; i < a_blocks.buffers._size; ++i) {
        const auto* buffer = a_blocks.buffers._data[i];
        const auto* cursor = buffer + sizeof(BlockHeader_baec60);
        const auto* end = buffer + (sizeof(BlockHeader_baec60) + reinterpret_cast<const BlockHeader_baec60*>(buffer)->length);
        while (cursor < end) {
            int size = 0;
            if (marker && (marker->block != i || marker->offset < cursor - (buffer + sizeof(BlockHeader_baec60)))) {
                state = false;
                if (index + 1 < a_blocks.markers._size) {
                    ++index;
                    marker = a_blocks.markers._data[index];
                } else {
                    marker = nullptr;
                }
            }
            Functionbaeaa0(a_context, cursor, marker, 0, size, state);
            cursor += size;
        }
    }
}
