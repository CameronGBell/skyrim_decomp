// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x117c530 Function117c530
// Adapted bodies: none
#include "FreeFunction_117c530.h"

// Rounds a_size up to a multiple of align150, adds it to total160, and forwards to sink140->Submit.
void Function117c530(Obj_117c530* a_obj, std::uint64_t a_size)
{
    const std::uint64_t align = a_obj->align150;
    const std::uint64_t raw = a_size - 1 + align;
    const std::uint64_t aligned = raw - (raw % align);
    a_obj->total160 += aligned;
    a_obj->sink140->Submit(aligned, a_obj->ctx158);
}
