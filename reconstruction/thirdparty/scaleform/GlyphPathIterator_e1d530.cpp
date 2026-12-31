// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: GlyphPathIterator::ReadBounds, PathDataDecoder::ReadUInt30 and the inline helpers of the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe1d530 GlyphPathIterator::ReadBounds
// 0xe1e960 PathDataDecoder::ReadUInt30
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14230e960.cpp:1
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142310110.cpp:1
// Adapted bodies: GlyphPathIterator::ReadBounds, PathDataDecoder::ReadUInt30 and the inline helpers of the header, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// coordinate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142308820.cpp:109 resembles PathDataDecoder::ReadUInt30 (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "GlyphPathIterator_e1d530.h"

// Reads the box around the glyph and leaves the position behind it.
template <class Container>
void GlyphPathIterator<Container>::ReadBounds(std::uint32_t pos)
{
    std::int32_t coordinate;
    Pos = pos;
    Pos += Data.ReadSInt15(Pos, &coordinate);
    XMin = static_cast<std::int16_t>(coordinate);
    Pos += Data.ReadSInt15(Pos, &coordinate);
    YMin = static_cast<std::int16_t>(coordinate);
    Pos += Data.ReadSInt15(Pos, &coordinate);
    XMax = static_cast<std::int16_t>(coordinate);
    Pos += Data.ReadSInt15(Pos, &coordinate);
    YMax = static_cast<std::int16_t>(coordinate);
}

// Reads a number of up to 30 bits: the low two bits of the first byte count the bytes that follow, its other six are the lowest bits of the number.
template <class Container>
std::uint32_t PathDataDecoder<Container>::ReadUInt30(std::uint32_t pos, std::uint32_t* v) const
{
    std::uint32_t first = Data->ValueAt(pos);
    switch (first & 3) {
    case 0:
        *v = first >> 2;
        return 1;

    case 1:
        first = first >> 2;
        *v = first | (Data->ValueAt(pos + 1) << 6);
        return 2;

    case 2:
        first = first >> 2;
        first = first | (Data->ValueAt(pos + 1) << 6);
        *v = first | (Data->ValueAt(pos + 2) << 14);
        return 3;
    }

    first = first >> 2;
    first = first | (Data->ValueAt(pos + 1) << 6);
    first = first | (Data->ValueAt(pos + 2) << 14);
    *v = first | (Data->ValueAt(pos + 3) << 22);
    return 4;
}

template class GlyphPathIterator<PagedPathBytes>;
template class PathDataDecoder<PagedPathBytes>;
