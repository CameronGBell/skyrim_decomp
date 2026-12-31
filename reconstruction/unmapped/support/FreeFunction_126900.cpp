// Source exposure: mixed (community declarations through FreeFunction_126df0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; it follows the merged 0x126df0, which reads the same kind of file.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x126900 Function126900
// CI hash: 0x126900 ?Function126900@@YAPEAUParsedFile126900@@HPEBDPEAPEAU1@@Z
// Adapted bodies: Function126900 up to the parsing, from Function126df0 of the merged FreeFunction_126df0.cpp (MIT)
#include "FreeFunction_126900.h"

// Opens the file, marks the stream, reads all of it into a new buffer and parses that. The buffer is given back when the parsing fails.
ParsedFile126900* Function126900(int a_key, const char* a_name, ParsedFile126900** a_head)
{
    StreamPtr_126df0 stream;
    BSString         path;
    path.Format(g_format_126df0, a_name);

    if (OpenStream_126df0(path.c_str(), stream, false, nullptr) == 0) {
        Stream_126df0* const openStream = stream.ptr;
        long                 oldFlags;
        do {
            oldFlags = openStream->flags;
            // the flags are shared with other threads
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
                            ParsedFile126900* const file = new ParsedFile126900(a_key, a_name, buffer, fileSize, parsed);
                            if (!*a_head) {
                                *a_head = file;
                            } else {
                                ParsedFile126900* last = *a_head;
                                while (last->next) {
                                    last = last->next;
                                }
                                last->next = file;
                            }
                            return file;
                        }
                    }
                    FreeBytes_126df0(buffer);
                }
            }
        }
    }

    return nullptr;
}
