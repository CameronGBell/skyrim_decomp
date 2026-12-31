// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa6330 hkNativeFileSystem::OpenWriter
// CI hash: 0xaa6330 ?OpenWriter@hkNativeFileSystem@@UEAAPEAVhkStreamWriter@@PEBD@Z
// Adapted bodies: none
#include "hkNativeFileSystem_aa6330.h"

// A file writer behind a buffer of four kilobytes.
hkStreamWriter* hkNativeFileSystem::OpenWriter(const char* a_name)
{
    hkStringBuf     buffer;
    hkStreamWriter* file = new hkStdioStreamWriter(g_mapFileName(a_name, buffer));
    hkStreamWriter* writer = new hkBufferedStreamWriter(file, 0x1000);
    file->RemoveReference();
    return writer;
}
