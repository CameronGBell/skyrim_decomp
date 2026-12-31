// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// A partial view of the classes of thirdparty/scaleform/FontCompactor_e7d780.h, under the same names and offsets.
// Scaleform, ValueAt, Size, NumPages, MaxPages, Pages: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ArrayPagedPOD: GUESS(low); chosen here, some after similar names of the sibling
// GFx, PathDataDecoder, ReadUInt30, ReadRawEdge, Data, FontCompactor, ComputePathHash, Decoder, Shift, PoolGrowth, Storage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kPageMask, kMaxEdgeBytes, g_edgeSizes1a3df20, unk00: GUESS(low); names chosen here
// auiIndex, auiPos, apData, uiCount, i: GUESS(low); names chosen here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_6_gs.cpp:45 resembles PathDataDecoder::ReadRawEdge (copied here from the merged FontCompactor_e7d780.h; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

namespace Scaleform
{
    // An array kept in pages of two to the power Shift elements, so that it grows without moving them.
    template <class T, int Shift, int PoolGrowth>
    class ArrayPagedPOD
    {
    public:
        static constexpr std::uint32_t kPageMask = (1 << Shift) - 1;

        T ValueAt(std::uint64_t auiIndex) const { return Pages[auiIndex >> Shift][auiIndex & kPageMask]; }

        std::uint64_t Size;      // 00
        std::uint64_t NumPages;  // 08
        std::uint64_t MaxPages;  // 10
        T** Pages;               // 18
    };

    namespace GFx
    {
        // How many bytes follow the first one of an edge, by the low four bits of that byte.
        extern const std::uint8_t g_edgeSizes1a3df20[16];  // external: 0x1a3df20

        // Reads glyph outlines out of the packed bytes.
        template <class Storage>
        class PathDataDecoder
        {
        public:
            std::uint32_t ReadUInt30(std::uint32_t auiPos, std::uint32_t* apData) const;  // external: 0xe1e960

            // Copies one edge and gives its length.
            std::uint32_t ReadRawEdge(std::uint32_t auiPos, std::uint8_t* apData) const
            {
                *apData = Data->ValueAt(auiPos++);
                std::uint32_t uiCount = g_edgeSizes1a3df20[*apData & 0xF];
                ++apData;
                for (std::uint32_t i = 0; i < uiCount; ++i) {
                    *apData++ = Data->ValueAt(auiPos++);
                }
                return uiCount + 1;
            }

            const Storage* Data;  // 00
        };

        // Packs the glyphs of a font and shares the outlines that are the same; partial view.
        class FontCompactor
        {
        public:
            static constexpr std::uint32_t kMaxEdgeBytes = 10;

            std::uint32_t ComputePathHash(std::uint32_t auiPos) const;  // compared: 0xe7dcb0

            std::uint8_t unk00[0x18];                                       // 00
            PathDataDecoder<ArrayPagedPOD<std::uint8_t, 12, 256>> Decoder;  // 18
        };
        static_assert(offsetof(FontCompactor, Decoder) == 0x18, "FontCompactor::Decoder offset");
    }
}
