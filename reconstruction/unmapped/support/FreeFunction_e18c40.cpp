// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: CC0-1.0
// 0xe18c40 Functione18c40
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_e18c40.h"

// guess: parses a compacted font header from a paged byte stream and returns the total byte span consumed.
std::uint32_t Functione18c40(FontData_e18c40* a_font, std::uint32_t a_startPos)
{
    const PagedStream_e18c40* const stream = a_font->reader.stream;
    if (stream->totalSize < a_startPos + 15) {
        return 0;
    }

    std::uint32_t nameLen = 0;
    while (stream->ValueAt(a_startPos + nameLen) != 0) {
        ++nameLen;
    }

    ResizeName_e1f050(&a_font->name, nameLen + 1, 0);

    for (std::uint32_t i = 0; i < a_font->name.size; ++i) {
        a_font->name.data[i] = static_cast<char>(a_font->reader.stream->ValueAt(a_startPos + i));
    }

    std::uint32_t pos = static_cast<std::uint32_t>(a_font->name.size) + a_startPos;
    a_font->flags40 = a_font->reader.ReadU16(pos);
    pos += 2;
    a_font->nominalSize = a_font->reader.ReadU16(pos);
    pos += 2;
    a_font->ascent = static_cast<float>(a_font->reader.ReadS16(pos));
    pos += 2;
    a_font->descent = static_cast<float>(a_font->reader.ReadS16(pos));
    pos += 2;
    a_font->leading = static_cast<float>(a_font->reader.ReadS16(pos));
    pos += 2;

    const std::uint32_t glyphCount = a_font->reader.ReadU32(pos);
    pos += 4;
    a_font->reader.glyphCount = glyphCount;

    const std::uint32_t glyphBytes = a_font->reader.ReadU32(pos);
    pos += 4;
    const std::uint32_t tableOffset = pos + glyphBytes;
    a_font->reader.glyphTableOffset = tableOffset;

    std::uint32_t kernPos = tableOffset + glyphCount * 8;
    kernPos += ReadKernCount_e1e960(&a_font->reader, kernPos, &a_font->reader.kernCount);
    a_font->reader.kernTableOffset = kernPos;

    return kernPos + a_font->reader.kernCount * 6 - a_startPos;
}
