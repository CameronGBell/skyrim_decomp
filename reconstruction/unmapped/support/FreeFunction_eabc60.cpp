// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xeabc60 Functioneabc60
// Adapted bodies: none.
#include "FreeFunction_eabc60.h"

#include <cstring>

// Marks horizontal or vertical contour extrema in the glyph fitter's coordinate snap-flag buffer.
void Functioneabc60(GlyphFitter_eabc60* a_self, std::int32_t a_axis)
{
    std::int32_t minCoord;
    std::int32_t span;
    if (a_axis == 1) {
        minCoord = a_self->minX;
        span = a_self->maxX - minCoord + 1;
    } else {
        minCoord = a_self->minY;
        span = a_self->maxY - minCoord + 1;
    }

    const std::size_t count = static_cast<std::size_t>(static_cast<std::ptrdiff_t>(span));
    std::uint8_t* const dst = a_self->flags.Resize(count);
    std::memset(dst, 0, count);

    for (std::uint32_t i = 0; i < a_self->contourCount; ++i) {
        const Contour_eabc60& c = a_self->GetContour(i);
        if (c.numVertices > 2) {
            a_self->flags.data[0] = 3;
            for (std::uint32_t j = 0; j < c.numVertices; ++j) {
                Vertex_eabc60 v1 = a_self->GetVertex(c.startVertex + j);
                Vertex_eabc60 v2 = a_self->GetVertex(c.startVertex + (j + 1) % c.numVertices);
                Vertex_eabc60 v3 = a_self->GetVertex(c.startVertex + (j + 2) % c.numVertices);
                if (a_axis == 1) {
                    v1.y = v1.x;
                    v1.x = static_cast<std::int16_t>(-v3.y);
                    v2.y = v2.x;
                    v3.y = v3.x;
                }

                bool snapped = false;
                if ((v1.y >= v2.y && v3.y >= v2.y) || (v1.y <= v2.y && v3.y <= v2.y)) {
                    const std::int32_t idx = v2.y - minCoord;
                    if (v1.x <= v2.x && v2.x <= v3.x) {
                        a_self->flags.data[idx] |= (a_self->direction == 1) ? 2 : 1;
                        snapped = true;
                    }
                    if (v1.x >= v2.x && v2.x >= v3.x) {
                        a_self->flags.data[idx] |= (a_self->direction == 1) ? 1 : 2;
                        snapped = true;
                    }
                }
                if (!snapped && v1.y == v2.y) {
                    const std::int32_t idx = v2.y - minCoord;
                    if (v1.x < v2.x) {
                        a_self->flags.data[idx] |= (a_self->direction == 1) ? 2 : 1;
                    }
                    if (v1.x > v2.x) {
                        a_self->flags.data[idx] |= (a_self->direction == 1) ? 1 : 2;
                    }
                }
            }
        }
    }
}
