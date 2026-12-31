// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Adapted bodies: LoadedAreaBound::~LoadedAreaBound, the body of the merged unit unmapped/support/LoadedAreaBound_403440.cpp, which compares the deleting destructor.
// SPDX-License-Identifier: CC0-1.0
// 0x4000a0 LoadedAreaBound::~LoadedAreaBound
// CI hash: 0x4000a0 ??1LoadedAreaBound@@UEAA@XZ
#include "LoadedAreaBound_4000a0.h"

// Lets go of the six planes under the area's own memory context; the members go after that.
LoadedAreaBound::~LoadedAreaBound()
{
    LoadedAreaMemContextGuard context(0x34);
    for (std::uint32_t i = 0; i < 6; ++i) {
        planes[i] = nullptr;
    }
}
