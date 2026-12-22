// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0xb3d4b0 Ownerb3d4b0::Functionb3d4b0
// Adapted bodies: none.
// CI hash: 0xb3d4b0 ?Functionb3d4b0@Ownerb3d4b0@@SAXPEAXH@Z
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
#include "Ownerb3d4b0_b3d4b0.h"

#include <new>

// Builds the base parts, then sets the kind word.
inline Ownerb3d4b0::Ownerb3d4b0(std::int32_t a_flag) :
    Ownerb3d4b0Mid(a_flag)
{
    kind = 0xC;
}

// Builds an object of this class in the given memory.
void Ownerb3d4b0::Functionb3d4b0(void* a_memory, std::int32_t a_flag)
{
    new (a_memory) Ownerb3d4b0(a_flag);
}
