// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe3d1f0 Functione3d1f0
// Adapted bodies: none
#include "FreeFunction_e3d1f0.h"

// Removes characters in [a_startPos, a_endPos) across paragraphs starting from the paragraph containing a_startPos.
void Functione3d1f0(StyledText_e3d1f0* a_self, std::size_t a_startPos, std::size_t a_endPos)
{
    std::size_t indexInPara;
    ParagraphIter_e3d1f0 it = a_self->GetParagraphByIndex(a_startPos, &indexInPara);
    std::size_t remaining = a_endPos - a_startPos;

    while (!it.IsFinished()) {
        Paragraph_e3d1f0* const para = *it;
        const std::size_t paraLen = para->GetLength();
        std::size_t endInPara = indexInPara + remaining;
        if (endInPara > paraLen || endInPara == paraLen) {
            if (endInPara > paraLen) {
                endInPara = paraLen;
            }
            if (para->HasNewline()) {
                ++endInPara;
                if (remaining != static_cast<std::size_t>(-1)) {
                    ++remaining;
                }
            }
        }
        para->Remove_e3d3a0(indexInPara, endInPara);
        remaining -= (endInPara - indexInPara);
        indexInPara = 0u;
        ++it;
    }
}
