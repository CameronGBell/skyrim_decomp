// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb3d4b0 (unmapped/support/Ownerb3d4b0_b3d4b0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0xb3d510 Ownerb3d510::Functionb3d510
// Adapted bodies: none.
// CI hash: 0xb3d510 ?Functionb3d510@Ownerb3d510@@SAXPEAXH@Z
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
#include "Ownerb3d510_b3d510.h"

#include <new>

// Builds the base parts, then sets the kind word.
inline Ownerb3d510::Ownerb3d510(std::int32_t a_flag) :
    Ownerb3d510Mid(a_flag)
{
    kind = 0xB;
}

// Builds an object of this class in the given memory.
void Ownerb3d510::Functionb3d510(void* a_memory, std::int32_t a_flag)
{
    new (a_memory) Ownerb3d510(a_flag);
}
