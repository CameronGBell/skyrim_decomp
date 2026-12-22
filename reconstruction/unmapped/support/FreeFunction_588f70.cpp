// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x588f70 Function588f70
// Adapted bodies: none
#include "FreeFunction_588f70.h"

// Copies the element at a_index via Function125ad40 if a_index + 1 is within the vector range.
bool Function588f70(const Vec_588f70* a_vec, std::uint32_t a_index, void* a_out)
{
    void** begin = a_vec->begin;
    std::uint32_t nextIndex = a_index + 1u;
    std::size_t count = static_cast<std::size_t>(a_vec->end - begin);
    if (count >= static_cast<std::size_t>(nextIndex))
    {
        Function125ad40(a_out, begin[a_index]);
        return true;
    }
    return false;
}
