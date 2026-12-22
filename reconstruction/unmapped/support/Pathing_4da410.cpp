// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4da410 Pathing::sub_140476060
// Adapted bodies: none
#include "Pathing_4da410.h"

// Ensures the path list buffer has at least 0x20 entries, unwraps type 0x47 targets, and invokes Function2c31f0.
std::uint64_t Pathing::sub_140476060(PathTarget4da410* a_target, void* a_arg2, float a_float, PathList4da410* a_list)
{
    if (a_target != nullptr) {
        const std::uint32_t count = a_list->count10;
        if (count < 0x20u) {
            LocalFunctor4da410 functor(a_list);
            Functionce0c10(a_list->array18, &functor, count, 0x20u, 8u);
        }
        if (a_target->formType1A == 0x47u) {
            a_target = a_target->Function310820();
        }
        if (a_target != nullptr) {
            return a_target->Function2c31f0(a_arg2, a_float, a_list);
        }
    }
    return 0;
}
