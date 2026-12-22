// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb3d3f0 (unmapped/support/Ownerb3d3f0_b3d3f0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0xb3d640 Ownerb3d640::Functionb3d640
// Adapted bodies: none.
// CI hash: 0xb3d640 ?Functionb3d640@Ownerb3d640@@SAXPEAXH@Z
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
#include "Ownerb3d640_b3d640.h"

#include <new>

// Sets the kind word after the base part is built.
inline Ownerb3d640::Ownerb3d640(std::int32_t a_flag) :
    Ownerb3d640Base(a_flag)
{
    kind = 3;
}

// Builds an object of this class in the given memory.
void Ownerb3d640::Functionb3d640(void* a_memory, std::int32_t a_flag)
{
    new (a_memory) Ownerb3d640(a_flag);
}
