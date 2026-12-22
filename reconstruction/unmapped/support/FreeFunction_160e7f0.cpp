// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x160e7f0 Function160e7f0::Function160e7f0
// CI hash: 0x160e7f0 ??0Function160e7f0@@QEAA@PEAXIE@Z
// Adapted bodies: none.
#include "FreeFunction_160e7f0.h"

// Set default ranges and empty links before loading the supplied data.
Function160e7f0::Function160e7f0(void* source, unsigned id, unsigned char flag)
    : offsetX(0), offsetY(0), offsetZ(0), offsetW(0), links{nullptr, nullptr, nullptr}
{
    values[0] = 0;
    values[1] = 0;
    range = 1700.0f;
    scale = 100.0f;
    index = id;
    mode = flag;
    Setup160e7f0(this, source);
}
