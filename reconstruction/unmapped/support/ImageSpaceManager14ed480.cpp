// Source exposure: mixed (the pinned image listing; declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14ed480 ImageSpaceManager14ed480::~ImageSpaceManager14ed480
// CI hash: 0x14ed480 ??1ImageSpaceManager14ed480@@QEAA@XZ
// Adapted bodies: Shutdown, SetAt and RemoveAll, from Function14ed950 and Manager_14ed950 in unmapped/support/FreeFunction_14ed950.cpp and .h (this project, CC0-1.0).
#include "ImageSpaceManager14ed480.h"

// Shuts the effects down; the members let go of what is left.
ImageSpaceManager14ed480::~ImageSpaceManager14ed480()
{
    Shutdown();
}
