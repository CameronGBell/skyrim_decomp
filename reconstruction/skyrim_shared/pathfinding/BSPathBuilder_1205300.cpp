// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; the public Fallout 4 sibling decompilation).
// Code origin: the Skyrim types, calls and offsets come from the pinned image listing; the checked range and the loop are adapted from the Fallout 4 sibling named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1205300 BSPathBuilder::FindLoadedVirtualNodeRange
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_2_f4_mbstarrayheap-bstarray.cpp:264 (BSPathBuilder::FindLoadedNodeIndices, CC0-1.0); the loop and the checked range are adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_5_f4.cpp:318 (CC0-1.0); the cell checks follow the loop there.
// Adapted bodies: the checked range and the loop, after the sibling source above. The header includes the shared smart-pointer and small-array helpers.
#include "BSPathBuilder_1205300.h"

// Finds the run of loaded virtual path nodes that starts at the given node. A node is loaded while its cell exists
// and is attached; the run also includes a virtual teleport door node and stops there. The first and last indices
// of the run are written out and the load state of its first node is returned.
bool BSPathBuilder_1205300::FindLoadedVirtualNodeRange(std::uint32_t a_maxSteps, std::int32_t* a_first, std::int32_t* a_last)
{
    BSTSmartPointer<BSPathingCell> spCell = GetVirtualPath()->GetNode(a_maxSteps).location.GetPathingCell();
    bool result = false;
    if (spCell && spCell->QAttached()) {
        result = true;
        *a_first = static_cast<std::int32_t>(a_maxSteps);
        *a_last = static_cast<std::int32_t>(a_maxSteps + 1);

        bool done = false;
        for (; *a_last < static_cast<std::int32_t>(GetVirtualPath()->nodes.size) && !done; ++*a_last) {
            BSTSmartPointer<BSPathingCell> spNodeCell = GetVirtualPath()->GetNode(static_cast<std::uint32_t>(*a_last)).location.GetPathingCell();
            if (spNodeCell && spNodeCell->QAttached()) {
                if (GetVirtualPath()->GetNode(static_cast<std::uint32_t>(*a_last)).IsVirtualTeleportDoorNode()) {
                    done = true;
                }
            } else {
                --*a_last;
                done = true;
            }
        }
        --*a_last;
    }
    return result;
}
