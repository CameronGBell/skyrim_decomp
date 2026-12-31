// Source exposure: mixed (the pinned image listing and project headers with community declarations and symbol labels).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeb30b0 OpenFileEb30b0
// CI hash: 0xeb30b0 ?OpenFileEb30b0@@YAPEAVFileEb30b0@@PEBDII@Z
// Adapted bodies: none
#include "FreeFunction_eb30b0.h"

// Open directly for writing. Other modes resolve the path first and may open an archive entry.
FileEb30b0* OpenFileEb30b0(const char* a_path, unsigned a_mode, unsigned a_bufferSize)
{
    constexpr unsigned kWrite = 1;
    constexpr unsigned kArchive = 2;
    constexpr unsigned kAll = 0xFFFF;
    FileEb30b0* file = nullptr;
    if (g_fileFinder_33016a0) {
        if (a_mode == kWrite) {
            file = new FileEb30b0(a_path, kWrite, a_bufferSize, false);
        } else {
            char resolved[0x310];
            const int location = g_fileFinder_33016a0->FindFile(a_path, resolved, 0, kAll);
            if (location) {
                if (location == kArchive) {
                    return OpenArchiveEb30b0(resolved, a_bufferSize, kAll);
                }
                file = new FileEb30b0(resolved, a_mode, a_bufferSize, false);
                file->Seek(0, 0);
            }
        }
    }
    return file;
}
