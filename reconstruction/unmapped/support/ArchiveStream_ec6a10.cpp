// Source exposure: mixed (pinned image, CrashLogger names via BSFixedString_eb1120.h, Fallout 3 sibling code and FO4 PDB names via AutoMemContext.h).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// 0xec6a10 ArchiveStream_ec6a10::ReadName
// CI hash: 0xec6a10 ?ReadName@ArchiveStream_ec6a10@@QEAAIAEBUHandle@1@@Z
// Adapted bodies: none
#include "ArchiveStream_ec6a10.h"

// Read a length-prefixed name from an archive that stores names in its stream.
unsigned ArchiveStream_ec6a10::ReadName(const Handle& handle)
{
    if (handle.source->enabled) {
        constexpr unsigned kArchiveContext = 8;
        AutoMemContext context(kArchiveContext);
        unsigned char length = 0;
        std::size_t count = 1;
        Source* source = handle.source;
        unsigned result = source->Read(&length, position, count, count);
        if (!result) {
            position += static_cast<unsigned>(count);
            char text[260];
            count = length;
            result = handle.source->Read(text, position, count, count);
            const std::size_t size = count;
            text[size] = 0;
            name = text;
            position += static_cast<unsigned>(size);
        }
        return result;
    }
    return 0;
}
