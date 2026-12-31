// Source exposure: mixed (the pinned image listing, the cited public sibling bodies).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142300000_e_gs.cpp:7 and src/f4staging/f4blk_142300000_f_gs.cpp:7 (ReadEdge and its raw reader, CC0-1.0), made a template over the data source; offsets and tables from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142300000_e_gs.cpp:7
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142300000_f_gs.cpp:7
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142300000_4_o2.cpp:742 resembles PathDataDecoder::ReadEdge (found by tools/check_origin.py after drafting; that file was not opened; nothing was adapted from it; CC0-1.0)
// PathDataDecoder, ReadEdge, ReadRawEdge: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PagedPathData, FlatPathData, unk00, pages, data, EdgeSizes, PagedPathEdgeSizes, FlatPathEdgeSizes: GUESS(low)
// ValueAt, pData, nb, buf, i, Data, a_data, a_edge, a_idx, a_pos: GUESS(low)
// Adapted bodies: PathDataDecoder::ReadRawEdge, from the raw reader in src/f4staging/f4blk_142300000_e_gs.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#pragma once

#include <cstddef>
#include <cstdint>

// Bytes following the first byte of an encoded edge, indexed by its low four bits.
extern "C" const std::uint8_t PagedPathEdgeSizes[16];  // rva: 0x1a3df20
extern "C" const std::uint8_t FlatPathEdgeSizes[16];  // rva: 0x1a3e068

// Encoded path bytes held in pages.
struct PagedPathData
{
    // The byte at a position, counted across the pages.
    std::uint8_t ValueAt(std::size_t a_idx) const { return pages[a_idx >> 12][a_idx & 0xfff]; }
    // The table of edge sizes that goes with paged data.
    static const std::uint8_t* EdgeSizes() { return PagedPathEdgeSizes; }

    std::uint64_t  unk00[3];  // 00
    std::uint8_t** pages;     // 18
};
static_assert(offsetof(PagedPathData, pages) == 0x18, "PagedPathData::pages offset");

// Encoded path bytes held in one block.
struct FlatPathData
{
    // The byte at a position of the block.
    std::uint8_t ValueAt(std::size_t a_idx) const { return data[a_idx]; }
    // The table of edge sizes that goes with data in one block.
    static const std::uint8_t* EdgeSizes() { return FlatPathEdgeSizes; }

    const std::uint8_t* data;  // 00
};
static_assert(offsetof(FlatPathData, data) == 0x00, "FlatPathData::data offset");

// Reads variable-length encoded path edges out of a path data block.
template <class Data>
class PathDataDecoder
{
public:
    std::uint32_t ReadRawEdge(std::uint32_t a_pos, std::uint8_t* a_data) const
    {
        *a_data++ = pData->ValueAt(a_pos++);
        std::uint32_t nb = Data::EdgeSizes()[a_data[-1] & 0xf];
        for (std::uint32_t i = 0; i < nb; ++i) {
            *a_data++ = pData->ValueAt(a_pos++);
        }
        return nb + 1;
    }

    // Decodes one edge into a type code and its integer coordinates.
    std::uint32_t ReadEdge(std::uint32_t a_pos, std::int32_t* a_edge) const;

    const Data* pData;  // 00
};
