// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: FontCompactor::ComputePathHash.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0xe7dcb0 Scaleform::GFx::FontCompactor::ComputePathHash
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_5_gs.cpp:7
// Adapted bodies: FontCompactor::ComputePathHash, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// Scaleform, GFx, FontCompactor, ComputePathHash: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// edge, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// uiHash, uiSize, uiCount, uiLength: GUESS(low); chosen here, some after similar names of the sibling
// auiPos: GUESS(low); name chosen here
#include "FontCompactor_e7dcb0.h"

// Makes one number out of the bytes of an outline, so that outlines that are the same can be found.
std::uint32_t Scaleform::GFx::FontCompactor::ComputePathHash(std::uint32_t auiPos) const
{
    std::uint32_t uiSize;
    std::uint32_t uiHash = 0;
    auiPos += Decoder.ReadUInt30(auiPos, &uiSize);

    std::uint8_t edge[kMaxEdgeBytes];
    std::uint32_t uiCount = uiSize >> 1;
    while (uiCount) {
        --uiCount;
        std::uint32_t uiLength = Decoder.ReadRawEdge(auiPos, edge);
        auiPos += uiLength;
        for (std::uint32_t i = 0; i < uiLength; ++i) {
            uiHash = (uiHash * 33) ^ edge[i];
        }
    }
    return uiHash;
}
