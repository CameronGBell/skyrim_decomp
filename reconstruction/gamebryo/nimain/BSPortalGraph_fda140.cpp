// Source exposure: mixed (CrashLogger PDB class name; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfda140 BSPortalGraph::RemoveRoom
// CI hash: 0xfda140 ?RemoveRoom@BSPortalGraph@@QEAAXPEAVBSMultiBoundRoom@@@Z
// Adapted bodies: none written here; the header names what it adapts.
#include "BSPortalGraph_fda140.h"

// Releases the room's reference and removes it from the room list.
void BSPortalGraph::RemoveRoom(BSMultiBoundRoom* a_room)
{
    const std::uint32_t index = roomArray.Find(a_room);
    if (a_room != nullptr && index != kNotFound) {
        roomArray.Erase(index, 1);
    }
}
