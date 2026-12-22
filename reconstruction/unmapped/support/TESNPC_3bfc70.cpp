// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3bfc70 TESNPC::GetFaceTint_1403602B0
// Adapted bodies: none
#include "TESNPC_3bfc70.h"

// Follows template1F0 to the root NPC and formats its source file name and masked form ID into a_dst.
bool TESNPC::GetFaceTint_1403602B0(void* a_dst, std::uint32_t a_size)
{
    TESNPC* cur = this;
    while (cur->template1F0 != nullptr) {
        cur = cur->GetRootTemplate();
    }
    File3bfc70* const file = cur->Function1e5ae0(0);
    if (file == nullptr) {
        return false;
    }
    const std::uint32_t formID = cur->formID14;
    const std::uint32_t mask = file->Function1ce420() ? 0xFFFu : 0xFFFFFFu;
    Function118990(a_dst, a_size, g_format3bfc70, file->name58, formID & mask);
    return true;
}
