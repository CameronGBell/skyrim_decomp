// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this project’s FreeFunction_e408e0 unit at 41e2695adf (CC0-1.0) using the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe41280 ParagraphSearch_e41280::FindParagraph
// CI hash: 0xe41280 ?FindParagraph@ParagraphSearch_e41280@@QEBA?AUIterator_e408e0@@_KPEA_K@Z
// Adapted bodies: Doc_e408e0::GetIterator in FreeFunction_e408e0.cpp (CC0-1.0).
#include "ParagraphSearch_e41280.h"

// Locate a paragraph and optionally return the position relative to its start.
Iterator_e408e0 ParagraphSearch_e41280::FindParagraph(std::size_t a_pos, std::size_t* a_outOffset) const
{
    const std::size_t idx = LowerBound_e408e0(paragraphs, a_pos, LessParagraph_e408e0());
    if (idx < paragraphs.size && CompareParagraph_e408e0(paragraphs.data[idx], a_pos) == 0) {
        Iterator_e408e0 it(&paragraphs, static_cast<std::int32_t>(idx));
        if (a_outOffset != nullptr) {
            *a_outOffset = a_pos - paragraphs.data[it.index]->startIndex;
        }
        return it;
    }
    return Iterator_e408e0();
}
