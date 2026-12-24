// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8db080 Function8db080::Function8db080
// CI hash: 0x8db080 ??0Function8db080@@QEAA@PEAUSource_8db080@@MHM@Z
// Adapted bodies: none.
#include "FreeFunction_8db080.h"

// Construct a record and resolve its identifier unless the source has no active flags.
Function8db080::Function8db080(Source_8db080* source, float scale, int mode, float weight)
    : owner{nullptr}, id(0), scale(scale), mode(mode), weight(weight)
{
    id = ResolveId_8db080(source);
}
