// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x266b20 (reconstruction/skyrim_shared/world/BGSStaticCollection.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3051d0 ContextUser3051d0::Function3051d0
// CI hash: 0x3051d0 ?Function3051d0@ContextUser3051d0@@QEAAX_K0@Z
// 0x10c14e0 ContextUser10c14e0::Function10c14e0
// CI hash: 0x10c14e0 ?Function10c14e0@ContextUser10c14e0@@QEAAX_K0@Z
// Adapted bodies: none.
#include "ContextUser3051d0.h"

// Calls the base function under memory context 0x3F.
void ContextUser3051d0::Function3051d0(std::uint64_t a_unk1, std::uint64_t a_unk2)
{
    MemoryContextScope scope(0x3F);
    Functionef7cf0(a_unk1, a_unk2);
}

// Calls the base function under memory context 0x3F.
void ContextUser10c14e0::Function10c14e0(std::uint64_t a_unk1, std::uint64_t a_unk2)
{
    MemoryContextScope scope(0x3F);
    Functionef7cf0(a_unk1, a_unk2);
}
