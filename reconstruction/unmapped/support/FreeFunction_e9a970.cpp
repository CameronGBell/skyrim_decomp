// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe9a970 Functione9a970
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_e9a970.h"

// Orders each triangle's three vertex indices by ascending vertex z and sorts the triangle array.
void Functione9a970(Tessellator_e9a970* a_self)
{
    for (std::uint32_t i = 0; i < a_self->trisB8.size00; ++i) {
        Triangle_e9a970& tri = a_self->trisB8[i];
        if (a_self->vertices00[tri.v[1]].z08 < a_self->vertices00[tri.v[0]].z08) {
            Swap_e9a970(tri.v[1], tri.v[0]);
        }
        if (a_self->vertices00[tri.v[2]].z08 < a_self->vertices00[tri.v[1]].z08) {
            Swap_e9a970(tri.v[2], tri.v[1]);
        }
        if (a_self->vertices00[tri.v[1]].z08 < a_self->vertices00[tri.v[0]].z08) {
            Swap_e9a970(tri.v[1], tri.v[0]);
        }
    }
    SortTriangles_e9a970(&a_self->trisB8, 0, a_self->trisB8.size00, a_self);
}
