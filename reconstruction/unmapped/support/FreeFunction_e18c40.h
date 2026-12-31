// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: CC0-1.0
// Functione18c40, PagedStream_e18c40, PagedReader_e18c40, NameArray_e18c40, FontData_e18c40, ResizeName_e1f050, ReadKernCount_e1e960, ValueAt, ReadU16, ReadS16, ReadU32: GUESS(low) STANDIN
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#pragma once

#include <cstddef>
#include <cstdint>

struct PagedStream_e18c40
{
    std::uint32_t totalSize;   // 00
    std::uint8_t unk04[0x14];  // 04
    std::uint8_t** pages;      // 18

    // guess: returns the byte at a_pos from the paged backing store.
    std::uint8_t ValueAt(std::size_t a_pos) const
    {
        return pages[a_pos >> 12][a_pos & 0xFFFu];
    }
};

struct PagedReader_e18c40
{
    const PagedStream_e18c40* stream; // 00
    std::uint32_t glyphCount;         // 08
    std::uint32_t glyphTableOffset;   // 0C
    std::uint32_t kernCount;          // 10
    std::uint32_t kernTableOffset;    // 14

    // guess: reads a little-endian 16-bit unsigned integer at a_pos.
    std::uint32_t ReadU16(std::uint32_t a_pos) const
    {
        return (static_cast<std::uint32_t>(stream->ValueAt(a_pos + 1)) << 8) |
               stream->ValueAt(a_pos);
    }

    // guess: reads a little-endian 16-bit signed integer at a_pos.
    std::int16_t ReadS16(std::uint32_t a_pos) const
    {
        return static_cast<std::int16_t>(
            (static_cast<std::uint32_t>(stream->ValueAt(a_pos + 1)) << 8) |
            stream->ValueAt(a_pos));
    }

    // guess: reads a little-endian 32-bit unsigned integer at a_pos.
    std::uint32_t ReadU32(std::uint32_t a_pos) const
    {
        std::uint32_t val = stream->ValueAt(a_pos + 3);
        val = (val << 8) | stream->ValueAt(a_pos + 2);
        val = (val << 8) | stream->ValueAt(a_pos + 1);
        val = (val << 8) | stream->ValueAt(a_pos);
        return val;
    }
};

struct NameArray_e18c40
{
    char* data;        // 00
    std::size_t size;  // 08
    std::uint64_t unk10;  // 10
};

struct FontData_e18c40
{
    std::uint8_t unk00[0x10];   // 00
    PagedReader_e18c40 reader;  // 10
    NameArray_e18c40 name;      // 28
    std::uint32_t flags40;      // 40
    std::uint32_t nominalSize;  // 44
    float ascent;               // 48
    float descent;              // 4C
    float leading;              // 50
};

// guess: resizes the font name character buffer.
void ResizeName_e1f050(NameArray_e18c40* a_name, std::size_t a_newSize, std::uint32_t a_flags);

// guess: decodes the variable-length kerning entry count and returns the number of bytes consumed.
std::uint32_t ReadKernCount_e1e960(PagedReader_e18c40* a_reader, std::uint32_t a_pos, std::uint32_t* a_outCount);

// guess: parses a compacted font header from a paged byte stream and returns the total byte span consumed.
std::uint32_t Functione18c40(FontData_e18c40* a_font, std::uint32_t a_startPos);  // compared: 0xe18c40
