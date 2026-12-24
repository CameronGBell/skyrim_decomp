// Source exposure: mixed (declarations from other units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the containers are the standard map and the array of an included header.
// SPDX-License-Identifier: CC0-1.0
// 0x58b0d0 Callee58b0d0
// CI hash: 0x58b0d0 ?Callee58b0d0@@YAXXZ
// Adapted bodies: none of its own; BSTArray::Clear is that of reconstruction/bscore/BSTArray.h, included unchanged
// it: GUESS(low)
#include "FreeFunction_58b0d0.h"

// Deletes the objects the map holds, then empties the map, the current pointer and the array.
void Callee58b0d0()
{
    for (std::map<std::string, Entry58b0d0*>::iterator it = gEntries58b0d0.begin(); it != gEntries58b0d0.end(); ++it) {
        delete it->second;
    }
    gEntries58b0d0.clear();
    gCurrent58b0d0 = nullptr;
    gList58b0d0.Clear();
}
