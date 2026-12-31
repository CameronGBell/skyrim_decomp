// Source exposure: mixed (the pinned image listing and project headers with community declarations and symbol labels; through unmapped/support/FreeFunction_eb30b0.h, the sources it names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from 0xeb30b0 (reconstruction/unmapped/support/FreeFunction_eb30b0.cpp), with the archive lookup's flags taken from a fourth parameter.
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the allocation that new FileEb30b0 makes
// 0xeb31f0 OpenFileEb31f0
// CI hash: 0xeb31f0 ?OpenFileEb31f0@@YAPEAVFileEb30b0@@PEBDIII@Z
// Labels: in the header.
// Adapted bodies: OpenFileEb31f0 from 0xeb30b0 (reconstruction/unmapped/support/FreeFunction_eb30b0.cpp) of this repository.
#include "FreeFunction_eb31f0.h"

// As 0xeb30b0, with the lookup flags chosen by the caller.
FileEb30b0* OpenFileEb31f0(const char* a_path, unsigned int a_mode, unsigned int a_bufferSize, unsigned int a_flags)
{
    constexpr unsigned kWrite = 1;
    constexpr unsigned kArchive = 2;
    FileEb30b0* file = nullptr;
    if (g_fileFinder_33016a0) {
        if (a_mode == kWrite) {
            file = new FileEb30b0(a_path, kWrite, a_bufferSize, false);
        } else {
            char resolved[0x310];
            const int location = g_fileFinder_33016a0->FindFile(a_path, resolved, 0, a_flags);
            if (location) {
                if (location == kArchive) {
                    return OpenArchiveEb30b0(resolved, a_bufferSize, a_flags);
                }
                file = new FileEb30b0(resolved, a_mode, a_bufferSize, false);
                file->Seek(0, 0);
            }
        }
    }
    return file;
}
