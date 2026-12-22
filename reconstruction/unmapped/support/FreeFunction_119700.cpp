// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x119700 Function119700
// CI hash: 0x119700 ?Function119700@@YAXPEAPEAUCursor119700@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_119700.h"

// Process and reset the current item before advancing the cursor.
void Function119700(Cursor119700** cursor, void* data)
{
    Process119700((*cursor)->items[(*cursor)->index], data);
    auto item = (*cursor)->items[(*cursor)->index];
    item->methods->reset(item, 0);
    ++(*cursor)->index;
}
