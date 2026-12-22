// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb3d3f0 (unmapped/support/Ownerb3d3f0_b3d3f0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0xb3d700 Ownerb3d700::Functionb3d700
// Adapted bodies: none.
// CI hash: 0xb3d700 ?Functionb3d700@Ownerb3d700@@SAXPEAXH@Z
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
#include "Ownerb3d700_b3d700.h"

#include <new>

// Sets the kind word after the base part is built.
inline Ownerb3d700::Ownerb3d700(std::int32_t a_flag) :
    Ownerb3d700Base(a_flag)
{
    kind = 22;
}

// Builds an object of this class in the given memory.
void Ownerb3d700::Functionb3d700(void* a_memory, std::int32_t a_flag)
{
    new (a_memory) Ownerb3d700(a_flag);
}
