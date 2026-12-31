// Source exposure: mixed (CrashLogger PDB names; through EhFactoryHeap.h, CommonLibSSE-NG declarations and sibling symbol-file names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin at 0x82d9b0
// SPDX-License-Identifier: CC0-1.0
// 0x1203f70 Location1203f70::Clone
// CI hash: 0x1203f70 ?Clone@Location1203f70@@QEBAPEAV1@XZ
// Adapted bodies: the compared body, from its twin 0x82d9b0 (leaves/EhCreateCopyDerived1.cpp)
#include "Location1203f70.h"

// A new copy of this object from the process memory manager.
Location1203f70* Location1203f70::Clone() const
{
    return new Location1203f70(*this);
}
