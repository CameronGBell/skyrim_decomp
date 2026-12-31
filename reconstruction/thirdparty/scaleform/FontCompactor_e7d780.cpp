// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: FontCompactor::AddKerningPair and FontCompactor::PathsEqual and the inline helpers of the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0xe7d780 Scaleform::GFx::FontCompactor::AddKerningPair
// 0xe7ee00 Scaleform::GFx::FontCompactor::PathsEqual
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_5_o2.cpp:280
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_6_gs.cpp:7
// Adapted bodies: FontCompactor::AddKerningPair, ArrayPagedPOD::PushBack, AcquireDataPtr, FixedSizeHash::SDBM_Hash, HashSet::Get, FindIndex, FindIndexCore, FontCompactor::PathsEqual, PathDataDecoder::ReadRawEdge and ArrayPagedPOD::ValueAt, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// edge1, edge2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kerningPair, uiSize1, uiSize2, uiOffset1, uiOffset2, uiCount, uiLength1, uiLength2: GUESS(low); the names of the sibling with the prefixes used here
#include "FontCompactor_e7d780.h"
#include <cstring>

// Keeps the distance between two characters when the font has the glyphs of both.
void Scaleform::GFx::FontCompactor::AddKerningPair(std::uint32_t auiChar1, std::uint32_t auiChar2, std::int32_t aiAdjustment)
{
    if (GlyphCodes.Get(static_cast<std::uint16_t>(auiChar1)) && GlyphCodes.Get(static_cast<std::uint16_t>(auiChar2))) {
        KerningPairType kerningPair;
        kerningPair.Char1 = static_cast<std::uint16_t>(auiChar1);
        kerningPair.Char2 = static_cast<std::uint16_t>(auiChar2);
        kerningPair.Adjustment = aiAdjustment;
        KerningTable.PushBack(kerningPair);
    }
}

// Tells whether two outlines have the same edges; each outline starts with a number that holds the count of its edges above the low bit.
bool Scaleform::GFx::FontCompactor::PathsEqual(std::uint32_t auiPos, const FontCompactor& arCmpPath, std::uint32_t auiCmpPos) const
{
    std::uint32_t uiSize1;
    std::uint32_t uiSize2;
    std::uint32_t uiOffset1 = auiPos + Decoder.ReadUInt30(auiPos, &uiSize1);
    std::uint32_t uiOffset2 = auiCmpPos + arCmpPath.Decoder.ReadUInt30(auiCmpPos, &uiSize2);
    if (uiSize1 != uiSize2) {
        return false;
    }

    std::uint8_t edge1[kMaxEdgeBytes];
    std::uint8_t edge2[kMaxEdgeBytes];
    std::uint32_t uiCount = uiSize1 >> 1;
    while (uiCount--) {
        std::uint32_t uiLength1 = Decoder.ReadRawEdge(uiOffset1, edge1);
        std::uint32_t uiLength2 = arCmpPath.Decoder.ReadRawEdge(uiOffset2, edge2);
        if (uiLength1 != uiLength2 || memcmp(edge1, edge2, uiLength1) != 0) {
            return false;
        }
        uiOffset1 += uiLength1;
        uiOffset2 += uiLength2;
    }
    return true;
}
