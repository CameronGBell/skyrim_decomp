// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original clean-room reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfc92c0 BSModelDB::Demand
// Adapted bodies: none
#include "BSModelDB_fc92c0.h"

// Request a model entry by path and bind its root NiNode into the caller's smart pointer.
std::uint32_t BSModelDB::Demand(const char* a_name, NiNodePtr* a_outNode, const void* a_args, std::uint64_t a_arg4)
{
    ModelDBEntryHandle handle;
    std::uint32_t err = DemandEntry(a_name, &handle, a_args, a_arg4);
    if (err == 0U) {
        *a_outNode = handle.ptr->node;
    } else {
        a_outNode->Clear();
    }
    return err;
}
