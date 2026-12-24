// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x117d220 Function117d220
// CI hash: 0x117d220 ?Function117d220@@YAPEAXPEAX_K@Z
// Adapted bodies: none.
#include "FreeFunction_117d220.h"

// Follow five address indices to retrieve the value for the containing page.
void* Function117d220(void*, std::uint64_t address)
{
    auto* level2 = g_root_117d220->entries[address >> 52].child;
    auto* level3 = level2[(address >> 40) & 0xfff].child;
    auto* level4 = level3[(address >> 28) & 0xfff].child;
    auto* level5 = level4[(address >> 20) & 0xff].child;
    return level5[(address >> 12) & 0xff]->value;
}
