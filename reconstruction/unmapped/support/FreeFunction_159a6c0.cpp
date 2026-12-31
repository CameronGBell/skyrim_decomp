// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a text-file list reload routine using a stream handle, scratch buffer, lowercase conversion, and token parser.
// Function159a6c0, FixedString_159a6c0, StringArray_159a6c0, Stream_159a6c0, StreamPtr_159a6c0, ScrapBuffer_159a6c0, OpenStream_159a6c0, ParseTokens_159a6c0, g_entries_159a6c0, g_streamPath_159a6c0, g_delims_159a6c0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x159a6c0 Function159a6c0

#include "FreeFunction_159a6c0.h"

#include <cstring>

// Clears the cached string list, opens the configured stream, reads and lowercases its contents, and splits them into tokens.
void Function159a6c0() {
    g_entries_159a6c0.Clear();

    StreamPtr_159a6c0 stream;
    if (OpenStream_159a6c0(g_streamPath_159a6c0, &stream, false, nullptr) != 0) {
        return;
    }

    if (stream.ptr00->Open() != 0) {
        return;
    }

    const std::uint32_t totalSize = stream.ptr00->totalSize08;
    if (totalSize == 0) {
        return;
    }

    const std::uint32_t bufSize = totalSize + 1;
    ScrapBuffer_159a6c0 scrapBuf(bufSize, 8);
    char* const buf = static_cast<char*>(scrapBuf.data00);

    std::uint64_t bytesRead = 0;
    if (stream.ptr00->Read(buf, totalSize, bytesRead) == 0 && bytesRead == totalSize) {
        buf[totalSize] = 0;
        _strlwr_s(buf, static_cast<std::int32_t>(bufSize));
        ParseTokens_159a6c0(buf, g_delims_159a6c0, &g_entries_159a6c0, false);
    }
}
