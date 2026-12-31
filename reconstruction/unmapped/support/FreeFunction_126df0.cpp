// Source exposure: mixed (community declarations through bscore/BSString_60b4f0.h and bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSString is included from bscore/BSString_60b4f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x126df0 Function126df0
// Adapted bodies: none.
#include "FreeFunction_126df0.h"

// Opens and reads a formatted resource stream into memory, parses its contents, and wraps the result.
Result_126df0* Function126df0(const char* a_name)
{
    StreamPtr_126df0 stream;
    BSString         path;
    path.Format(g_format_126df0, a_name);

    if (OpenStream_126df0(path.c_str(), stream, false, nullptr) == 0) {
        Stream_126df0* const openStream = stream.ptr;
        long                 oldFlags;
        do {
            oldFlags = openStream->flags;
            // Atomic compare-and-swap to set stream open flag bits.
        } while (_InterlockedCompareExchange(&openStream->flags, oldFlags | kOpenFlags_126df0, oldFlags) != oldFlags);
        if (openStream->DoOpen() == 0) {
            const std::uint32_t fileSize = stream->totalSize;
            if (fileSize != 0) {
                void* const buffer = AllocBytes_126df0(fileSize);
                if (buffer) {
                    std::uint64_t bytesRead = 0;
                    if ((stream->flags & 1) == 0 && stream->DoRead(buffer, fileSize, bytesRead) == 0 &&
                        bytesRead == fileSize) {
                        void* const parsed = ParseBuffer_126df0(a_name, buffer, fileSize);
                        if (parsed) {
                            return new Result_126df0(buffer, fileSize, parsed);
                        }
                    }
                    FreeBytes_126df0(buffer);
                }
            }
        }
    }

    return nullptr;
}
