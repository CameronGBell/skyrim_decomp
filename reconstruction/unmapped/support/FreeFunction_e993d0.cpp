// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe993d0 Functione993d0
// Adapted bodies: none.
#include "FreeFunction_e993d0.h"

// Append a translucent white vertex, growing the page table if needed.
void Functione993d0(Buffer_e993d0* buffer, const Point_e993d0& point)
{
    Vertex_e993d0 vertex{ { point.x, point.y }, 0x80FFFFFFu };
    const auto page = buffer->count >> 8;
    if (page >= buffer->pageCount)
        Grow_e993d0(buffer, page);
    buffer->pages[page][buffer->count & 255] = vertex;
    ++buffer->count;
}
