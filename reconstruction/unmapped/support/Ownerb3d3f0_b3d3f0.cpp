// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0xb3d3f0 Ownerb3d3f0::Functionb3d3f0
// Adapted bodies: none.
// CI hash: 0xb3d3f0 ?Functionb3d3f0@Ownerb3d3f0@@SAXPEAXH@Z
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
#include "Ownerb3d3f0_b3d3f0.h"

#include <new>

// Sets the kind word after the base part is built.
inline Ownerb3d3f0::Ownerb3d3f0(std::int32_t a_flag) :
    Ownerb3d3f0Base(a_flag)
{
    kind = 4;
}

// Builds an object of this class in the given memory.
void Ownerb3d3f0::Functionb3d3f0(void* a_memory, std::int32_t a_flag)
{
    new (a_memory) Ownerb3d3f0(a_flag);
}
