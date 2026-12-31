// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0x632e60
// 0x632e60 Function632e60
#include "FreeFunction_632e60.h"

// Compresses a_src into a_dst with zlib using a temporary scrap-heap arena and returns the compressed byte count.
std::uint32_t Function632e60(const void* a_src, std::uint32_t a_srcLen, void* a_dst, std::uint32_t a_dstLen)
{
    std::uint32_t written = 0;
    if (g_enabled_632e60 && a_srcLen >= 0x20) {
        std::uint32_t maxOut = a_srcLen - 1;
        if (a_dstLen < maxOut) {
            maxOut = a_dstLen;
        }

        ScrapBuffer_632e60 arena(0x41720);
        ZStream_632e60     stream;
        stream.zalloc30 = &Alloc_636c40;
        stream.zfree38 = &Free_636c80;
        stream.opaque40 = &arena;
        stream.state28 = nullptr;

        if (DeflateInit_a996f0(&stream, -1, g_zlibVersion_632e60, sizeof(ZStream_632e60)) == 0) {
            stream.availIn08 = a_srcLen;
            stream.nextIn00 = a_src;
            stream.availOut18 = maxOut;
            stream.nextOut10 = a_dst;
            if (Deflate_a985b0(&stream, 4) == 1) {
                written = maxOut - stream.availOut18;
            }
        }
        DeflateEnd_a99250(&stream);
    }
    return written;
}
