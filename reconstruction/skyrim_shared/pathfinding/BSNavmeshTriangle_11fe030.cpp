// Source exposure: mixed (the executable's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11fe030 BSNavmeshTriangle::Read
// CI hash: 0x11fe030 ?Read@BSNavmeshTriangle@@QEAAXAEAVBSPathingStreamRead@@@Z
// Adapted bodies: none
#include "BSNavmeshTriangle_11fe030.h"

// Reads the three vertex indices, the three neighbouring triangle indices and the flags.
void BSNavmeshTriangle::Read(BSPathingStreamRead& a_stream)
{
    for (int i = 0; i < 3; ++i) {
        a_stream.ReadIndex(vertices[i]);
    }
    for (int i = 0; i < 3; ++i) {
        a_stream.ReadIndex(triangles[i]);
    }
    a_stream.ReadState(flags);
}
