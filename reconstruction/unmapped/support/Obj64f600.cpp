// Source exposure: mixed (the pinned image listing; through bscore/BSTArray_ce0a20.h: sibling game-code names and bodies, 2013 map names, community headers, CrashLogger PDB names, type information of the image and the public Fallout 4 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x64f600 Obj64f600::RemoveLast
// CI hash: 0x64f600 ?RemoveLast@Obj64f600@@QEAAHXZ
// Adapted bodies: none
#include "Obj64f600.h"

// Gives back the last item. When that was the only one, the array's room is set to fifty. Returns 0 when there was no item, 1
// otherwise.
std::int32_t Obj64f600::RemoveLast()
{
    std::int32_t result = 0;
    if (items.QSize() != 0) {
        items.RemoveFast(items.QSize() - 1, 1);
        if (items.QSize() == 0) {
            items.SetRoom(kKeptRoom);
        }
        result = 1;
    }
    return result;
}
