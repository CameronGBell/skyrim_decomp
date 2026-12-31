// Source exposure: mixed (the pinned image listing, the cited public sibling bodies).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142300000_e_gs.cpp:7 and src/f4staging/f4blk_142300000_f_gs.cpp:7 (ReadEdge and its raw reader, CC0-1.0), made a template over the data source; offsets and tables from the pinned image listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142300000_e_gs.cpp:7
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142300000_f_gs.cpp:7
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142300000_4_o2.cpp:742 resembles PathDataDecoder::ReadEdge (found by tools/check_origin.py after drafting; that file was not opened; nothing was adapted from it; CC0-1.0)
// 0xe1daf0 PathDataDecoder<PagedPathData>::ReadEdge
// 0xe1e140 PathDataDecoder<FlatPathData>::ReadEdge
// CI hash: 0xe1daf0 ?ReadEdge@?$PathDataDecoder@UPagedPathData@@@@QEBAIIPEAH@Z
// CI hash: 0xe1e140 ?ReadEdge@?$PathDataDecoder@UFlatPathData@@@@QEBAIIPEAH@Z
// Adapted bodies: <ReadEdge>, from src/f4staging/f4blk_142300000_e_gs.cpp (0x14230efa0) and src/f4staging/f4blk_142300000_f_gs.cpp (0x14230f5f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "PathDataDecoder_e1daf0.h"

// Decodes one edge into a type code and its integer coordinates.
template <class Data>
std::uint32_t PathDataDecoder<Data>::ReadEdge(std::uint32_t a_pos, std::int32_t* a_edge) const
{
    std::uint8_t buf[16];
    std::uint32_t nb = ReadRawEdge(a_pos, buf);
    switch (buf[0] & 0xf) {
    case 0:
        a_edge[0] = 0;
        a_edge[1] = (buf[0] >> 4) | (static_cast<std::int8_t>(buf[1]) << 4);
        break;
    case 1:
        a_edge[0] = 0;
        a_edge[1] = (buf[0] >> 4) | (buf[1] << 4) | (static_cast<std::int8_t>(buf[2]) << 12);
        break;
    case 2:
        a_edge[0] = 1;
        a_edge[1] = (buf[0] >> 4) | (static_cast<std::int8_t>(buf[1]) << 4);
        break;
    case 3:
        a_edge[0] = 1;
        a_edge[1] = (buf[0] >> 4) | (buf[1] << 4) | (static_cast<std::int8_t>(buf[2]) << 12);
        break;
    case 4:
        a_edge[0] = 2;
        a_edge[1] = ((buf[0] >> 2) | (static_cast<std::int8_t>(buf[1] << 6))) >> 2;
        a_edge[2] = static_cast<std::int8_t>(buf[1]) >> 2;
        break;
    case 5:
        a_edge[0] = 2;
        a_edge[1] = (buf[0] >> 4) | (static_cast<std::int8_t>(buf[1] << 2) << 2);
        a_edge[2] = (buf[1] >> 6) | (static_cast<std::int8_t>(buf[2]) << 2);
        break;
    case 6:
        a_edge[0] = 2;
        a_edge[1] = (buf[0] >> 4) | (buf[1] << 4) | (static_cast<std::int8_t>(buf[2] << 6) << 6);
        a_edge[2] = (buf[2] >> 2) | (static_cast<std::int8_t>(buf[3]) << 6);
        break;
    case 7:
        a_edge[0] = 2;
        a_edge[1] = (buf[0] >> 4) | (buf[1] << 4) | (static_cast<std::int8_t>(buf[2] << 2) << 10);
        a_edge[2] = (buf[2] >> 6) | (buf[3] << 2) | (static_cast<std::int8_t>(buf[4]) << 10);
        break;
    case 8:
        a_edge[0] = 3;
        a_edge[1] = ((buf[0] >> 1) | (static_cast<std::int8_t>(buf[1] << 7))) >> 3;
        a_edge[2] = static_cast<std::int8_t>(buf[1] << 2) >> 3;
        a_edge[3] = ((buf[1] >> 3) | (static_cast<std::int8_t>(buf[2] << 5))) >> 3;
        a_edge[4] = static_cast<std::int8_t>(buf[2]) >> 3;
        break;
    case 9:
        a_edge[0] = 3;
        a_edge[1] = ((buf[0] >> 3) | (static_cast<std::int8_t>(buf[1] << 5))) >> 1;
        a_edge[2] = ((buf[1] >> 2) | (static_cast<std::int8_t>(buf[2] << 6))) >> 1;
        a_edge[3] = ((buf[2] >> 1) | (static_cast<std::int8_t>(buf[3] << 7))) >> 1;
        a_edge[4] = static_cast<std::int8_t>(buf[3]) >> 1;
        break;
    case 10:
        a_edge[0] = 3;
        a_edge[1] = (buf[0] >> 4) | (static_cast<std::int8_t>(buf[1] << 3) << 1);
        a_edge[2] = (buf[1] >> 5) | (static_cast<std::int8_t>(buf[2] << 2) << 1);
        a_edge[3] = (buf[2] >> 6) | (static_cast<std::int8_t>(buf[3] << 1) << 1);
        a_edge[4] = (buf[3] >> 7) | (static_cast<std::int8_t>(buf[4]) << 1);
        break;
    case 11:
        a_edge[0] = 3;
        a_edge[1] = (buf[0] >> 4) | (static_cast<std::int8_t>(buf[1] << 1) << 3);
        a_edge[2] = (buf[1] >> 7) | (buf[2] << 1) | (static_cast<std::int8_t>(buf[3] << 6) << 3);
        a_edge[3] = (buf[3] >> 2) | (static_cast<std::int8_t>(buf[4] << 3) << 3);
        a_edge[4] = (buf[4] >> 5) | (static_cast<std::int8_t>(buf[5]) << 3);
        break;
    case 12:
        a_edge[0] = 3;
        a_edge[1] = (buf[0] >> 4) | (buf[1] << 4) | (static_cast<std::int8_t>(buf[2] << 7) << 5);
        a_edge[2] = (buf[2] >> 1) | (static_cast<std::int8_t>(buf[3] << 2) << 5);
        a_edge[3] = (buf[3] >> 6) | (buf[4] << 2) | (static_cast<std::int8_t>(buf[5] << 5) << 5);
        a_edge[4] = (buf[5] >> 3) | (static_cast<std::int8_t>(buf[6]) << 5);
        break;
    case 13:
        a_edge[0] = 3;
        a_edge[1] = (buf[0] >> 4) | (buf[1] << 4) | (static_cast<std::int8_t>(buf[2] << 5) << 7);
        a_edge[2] = (buf[2] >> 3) | (buf[3] << 5) | (static_cast<std::int8_t>(buf[4] << 6) << 7);
        a_edge[3] = (buf[4] >> 2) | (buf[5] << 6) | (static_cast<std::int8_t>(buf[6] << 7) << 7);
        a_edge[4] = (buf[6] >> 1) | (static_cast<std::int8_t>(buf[7]) << 7);
        break;
    case 14:
        a_edge[0] = 3;
        a_edge[1] = (buf[0] >> 4) | (buf[1] << 4) | (static_cast<std::int8_t>(buf[2] << 3) << 9);
        a_edge[2] = (buf[2] >> 5) | (buf[3] << 3) | (static_cast<std::int8_t>(buf[4] << 2) << 9);
        a_edge[3] = (buf[4] >> 6) | (buf[5] << 2) | (static_cast<std::int8_t>(buf[6] << 1) << 9);
        a_edge[4] = (buf[6] >> 7) | (buf[7] << 1) | (static_cast<std::int8_t>(buf[8]) << 9);
        break;
    case 15:
        a_edge[0] = 3;
        a_edge[1] = (buf[0] >> 4) | (buf[1] << 4) | (static_cast<std::int8_t>(buf[2] << 1) << 11);
        a_edge[2] = (buf[2] >> 7) | (buf[3] << 1) | (buf[4] << 9) | (static_cast<std::int8_t>(buf[5] << 6) << 11);
        a_edge[3] = (buf[5] >> 2) | (buf[6] << 6) | (static_cast<std::int8_t>(buf[7] << 3) << 11);
        a_edge[4] = (buf[7] >> 5) | (buf[8] << 3) | (static_cast<std::int8_t>(buf[9]) << 11);
        break;
    }
    return nb;
}

template std::uint32_t PathDataDecoder<PagedPathData>::ReadEdge(std::uint32_t, std::int32_t*) const;
template std::uint32_t PathDataDecoder<FlatPathData>::ReadEdge(std::uint32_t, std::int32_t*) const;
