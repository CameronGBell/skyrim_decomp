// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the twin Ownere2b8f0 (skyrim/interface/Ownere2b8f0.cpp, a twin of matched 0x15e7b50 UI_image3_15e7b50); the field offsets differ and are taken from the pinned image listing. Inferred names are guesses.
// Adapted bodies: reconstruction/skyrim/interface/Ownere2b8f0.cpp (merged in this repository; its copy routine is the shape taken here, and its source record comes from UI_image3_15e7b50.h).
// SPDX-License-Identifier: CC0-1.0
// 0xe2b920 Functione2b920
// CI hash: 0xe2b920 ?Functione2b920@@YAXPEAUOwnerE2b920@@PEBUUI_image3Source@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_e2b920.h"

// Copies the tag and the three floats of the source record into the object.
void Functione2b920(OwnerE2b920* a_self, const UI_image3Source* a_src)
{
    const float z = a_src->z0C;
    const float y = a_src->y08;
    const float x = a_src->x04;
    const std::uint32_t tag = a_src->tag00;
    a_self->tag = tag;
    a_self->x = x;
    a_self->y = y;
    a_self->z = z;
}
