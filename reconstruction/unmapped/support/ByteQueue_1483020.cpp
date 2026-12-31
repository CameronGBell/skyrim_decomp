// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1483020 ByteQueue_1483020::Consume
// ByteQueue_1483020, MoveBytes_1483020: declared and labelled in the unit header
#include "ByteQueue_1483020.h"

// The bytes that are left move up to the front.
void ByteQueue_1483020::Consume(std::size_t a_count)
{
    if (a_count < length) {
        char* const data = Data() + offset;
        MoveBytes_1483020(data, data + a_count, length - a_count);
    }
    length -= a_count;
}
