// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xeaddf0 NiFile::NiFile
// CI hash: 0xeaddf0 ??0NiFile@@QEAA@XZ
// Adapted bodies: none.
#include "NiFile_eaddf0.h"

// Starts with no file open.
NiFile::NiFile() :
    bufferAllocSize(0),
    bufferReadSize(0),
    pos(0),
    total(0),
    buffer(nullptr),
    file(nullptr),
    mode(0),
    isGood(false)
{
}
