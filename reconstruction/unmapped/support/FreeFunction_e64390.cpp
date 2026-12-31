// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe64390 Functione64390
#include "FreeFunction_e64390.h"

void Functione64390(
    MeshBuilder_e64390* a_self,
    const Tessellator_e64390* a_tess,
    std::uint32_t a_contourIdx,
    float a_scale)
{
    const Contour_e64390& contour = a_tess->pages40[a_contourIdx >> 6][a_contourIdx & 0x3F];
    std::size_t prevSize = a_self->verts08.size;
    std::uint32_t baseOffset;
    if (prevSize != 0) {
        baseOffset = static_cast<std::uint32_t>(prevSize);
    } else {
        a_self->style00 = contour.style18;
        baseOffset = 0;
    }

    std::uint32_t vertCount = contour.count08;
    std::uint32_t numCoords = vertCount * 2;
    a_self->verts08.Resize_e64390(baseOffset + numCoords);

    for (std::uint32_t i = 0; i < vertCount; ++i) {
        a_self->verts08.data[i * 2 + baseOffset] =
            static_cast<std::int16_t>(a_scale * contour.owner00->GetPoint_e64390(contour.start0C + i).x);
        a_self->verts08.data[i * 2 + baseOffset + 1] =
            static_cast<std::int16_t>(a_scale * contour.owner00->GetPoint_e64390(contour.start0C + i).y);
    }

    a_self->counts30.PushBack_e64390(numCoords);
}
