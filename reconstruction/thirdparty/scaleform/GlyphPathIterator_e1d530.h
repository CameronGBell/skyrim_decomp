// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PageShift, ArrayPagedLH_POD, ValueAt, index, Pages, Size, NumPages, MaxPages, Container, PathDataDecoder, ReadSInt15, pos, value, decoded, Data, length, high, ReadUInt30, GlyphPathIterator, ReadBounds, Pos, XMin, YMin, XMax, YMax: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PagedPathBytes: GUESS(low); names chosen here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142300000_4_o2.cpp:1191 holds the same helper as ArrayPagedLH_POD::ValueAt (found by the origin check; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// An array whose elements lie in pages, so that it can grow without moving them.
template <class T, int PageShift>
class ArrayPagedLH_POD
{
public:
    // The element at an index: the high bits choose the page, the low bits the place in it.
    T ValueAt(std::size_t index) const { return Pages[index >> PageShift][index & ((static_cast<std::size_t>(1) << PageShift) - 1)]; }

private:
    std::size_t Size;      // 00
    std::size_t NumPages;  // 08
    std::size_t MaxPages;  // 10
    T**         Pages;     // 18
};

// Reads numbers from packed bytes; small numbers take fewer bytes.
template <class Container>
class PathDataDecoder
{
public:
    // Reads a signed number of up to 15 bits and returns how many bytes it takes; the lowest bit of the first byte tells whether a second one follows.
    std::uint32_t ReadSInt15(std::uint32_t pos, std::int32_t* value) const
    {
        std::int32_t  decoded = static_cast<std::int8_t>(Data->ValueAt(pos));
        std::uint32_t length;
        if ((decoded & 1) == 0) {
            decoded >>= 1;
            length = 1;
        } else {
            decoded >>= 1;
            std::int32_t high = static_cast<std::int8_t>(Data->ValueAt(pos + 1));
            decoded = (high << 7) | (decoded & 0x7f);
            length = 2;
        }

        *value = decoded;
        return length;
    }

    // Reads a number of up to 30 bits and returns how many bytes it takes.
    std::uint32_t ReadUInt30(std::uint32_t pos, std::uint32_t* v) const;  // compared: 0xe1e960

private:
    const Container* Data;  // 00
};

// Walks the outline of a glyph.
template <class Container>
class GlyphPathIterator
{
public:
    // Reads the box around the glyph, which stands before its outline.
    void ReadBounds(std::uint32_t pos);  // compared: 0xe1d530

private:
    PathDataDecoder<Container> Data;         // 00
    std::uint32_t              Pos;          // 08
    std::int16_t               XMin;         // 0C
    std::int16_t               YMin;         // 0E
    std::int16_t               XMax;         // 10
    std::int16_t               YMax;         // 12
};

using PagedPathBytes = ArrayPagedLH_POD<std::uint8_t, 12>;
