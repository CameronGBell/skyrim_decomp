// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe05250 Functione05250
// Adapted bodies: none
#include "FreeFunction_e05250.h"

// XOR-folds seed11 with each Entrye05250's tag00, val04, and val04 >> 16.
std::uint64_t Functione05250(const Obje05250* a_obj)
{
    std::uint64_t hash = a_obj->seed11;
    for (std::uint16_t i = 0u; i < a_obj->count12; ++i) {
        const Entrye05250& entry = a_obj->arr18[i];
        const std::uint64_t val = entry.val04;
        const std::uint64_t tag = entry.tag00;
        hash ^= (val >> 16) ^ tag ^ val;
    }
    return hash;
}
