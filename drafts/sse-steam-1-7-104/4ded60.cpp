// Near miss: 85.8% | register-schedule
// Source exposure: mixed (project array headers, community declarations and the pinned image listing).
// Code origin: original reconstruction using bscore/BSScrapArray.h and the search pattern in bscore/BSTArrayFindAppend_645480.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4ded60 Function4ded60
// Adapted bodies: none
#include "include/4ded60/FreeFunction_4ded60.h"

// Append the pointer to the scratch array unless it is already present.
std::uint32_t Function4ded60(const Owner4ded60* a_self, Entry4ded60* a_item)
{
    return AppendUnique<BSScrapArrayAllocator>(*a_self->entries, a_item);
}
