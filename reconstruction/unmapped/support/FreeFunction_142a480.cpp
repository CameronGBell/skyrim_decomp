// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x142a480 Function142a480
// Adapted bodies: none
#include "FreeFunction_142a480.h"

// Queries Function13e6bd0 with the nested target pointer and passes the output to Function142acc0 on zero status.
void* Function142a480(Holder142a480* a_holder, std::uint64_t a_key)
{
    void* out;
    if (Function13e6bd0(a_holder->inner00->target00, a_key, &out) != 0) {
        return nullptr;
    }
    return Function142acc0(out);
}
