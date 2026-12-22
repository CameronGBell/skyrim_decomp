// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfe46b0 BSIStream::BSIStream
// Adapted bodies: none
#include "BSIStream_fe46b0.h"

// Opens the resource stream for the requested path and initializes the BSIStream base object.
BSIStream::BSIStream(const char* a_path, void* a_parent)
    : BSIStreamBase(BSIStreamOpenTemp(a_path, a_parent))
{
}
