// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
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
    a_stream.ReadFlags(flags);
}
