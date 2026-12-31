// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe8e7c0 Functione8e7c0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none.
#include "FreeFunction_e8e7c0.h"

// Appends a non-degenerate triangle to the tessellator and maintains coherent strip chains when enabled.
void Functione8e7c0(Tessellator_e8e7c0* a_self, std::uint32_t a_v1, std::uint32_t a_v2, std::uint32_t a_v3)
{
    constexpr std::uint32_t kFlagBit = 0x40000000u;
    const Triangle_e8e7c0   tri{a_v1 & ~kFlagBit, a_v2 & ~kFlagBit, a_v3 & ~kFlagBit};

    if (tri.v1 == tri.v2 || tri.v2 == tri.v3 || tri.v3 == tri.v1) {
        return;
    }

    if (a_self->optimizeCoherent) {
        if (a_self->triangles.size == a_self->startTriangle) {
            a_self->StartCoherent(a_v1, a_v2, a_v3);
        } else {
            const Triangle_e8e7c0& prev = a_self->triangles[a_self->triangles.size - 1];
            if (((prev.v2 == tri.v2 && prev.v1 == tri.v3) || (prev.v3 == tri.v3 && prev.v1 == tri.v2)) &&
                a_self->ProcessCoherent(a_v1)) {
                if ((static_cast<std::uint8_t>(a_v1 >> 30) & 1u) != 0) {
                    a_self->chainLeft.PushBack(tri.v1);
                } else {
                    a_self->chainRight.PushBack(tri.v1);
                }
            } else {
                if (a_self->chainLeft.size > 3 && a_self->chainRight.size > 3 && a_self->state > 1) {
                    a_self->triangles.CutAt(a_self->startTriangle);
                    if (a_self->state == 3 || a_self->state == 4) {
                        a_self->FlushCoherent34();
                    } else if (a_self->state == 2) {
                        a_self->FlushCoherent2();
                    }
                }

                a_self->chainLeft.size = 0;
                a_self->chainRight.size = 0;
                a_self->startTriangle = static_cast<std::uint32_t>(a_self->triangles.size);
                a_self->state = 0;
                a_self->field360 = 0;
                a_self->field364 = 0;
                a_self->StartCoherent(a_v1, a_v2, a_v3);
            }
        }
    }

    a_self->triangles.PushBack(tri);
}
