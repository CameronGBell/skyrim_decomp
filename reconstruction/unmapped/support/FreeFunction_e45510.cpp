// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe45510 Functione45510
// Adapted bodies: none
#include "FreeFunction_e45510.h"

namespace
{
    struct ParagraphComparator_e45510
    {
        static std::int32_t Compare(const Paragraph_e45510* a_para, std::size_t a_pos)
        {
            const std::size_t start = a_para->startIndex;
            if (a_pos >= start && a_pos < start + a_para->length) {
                return 0;
            }
            return static_cast<std::int32_t>(start - a_pos);
        }
    };

    struct ParagraphIterator_e45510
    {
        ParagraphArray_e45510* array;
        std::intptr_t          index;

        ParagraphIterator_e45510() : array(nullptr), index(-1) {}
        ParagraphIterator_e45510(ParagraphArray_e45510* a_array, std::intptr_t a_index)
            : array(a_array), index(a_index) {}

        bool IsFinished() const
        {
            return array == nullptr || index < 0 || index >= static_cast<std::int32_t>(array->size);
        }

        void Advance()
        {
            if (index < static_cast<std::intptr_t>(array->size)) {
                ++index;
            }
        }
    };

    // Binary-searches for the first paragraph whose range is not strictly before a_pos.
    inline std::size_t LowerBound_e45510(const ParagraphArray_e45510* a_arr, std::size_t a_pos)
    {
        std::intptr_t len = static_cast<std::intptr_t>(a_arr->size);
        std::size_t   first = 0;
        while (len > 0) {
            const std::intptr_t half = len >> 1;
            const std::size_t   middle = first + static_cast<std::size_t>(half);
            if (ParagraphComparator_e45510::Compare(a_arr->data[middle], a_pos) < 0) {
                first = middle + 1;
                len = len - half - 1;
            } else {
                len = half;
            }
        }
        return first;
    }

    // Locates the paragraph containing a_pos and optionally outputs the character offset within it.
    inline ParagraphIterator_e45510 FindParagraph_e45510(
        StyledDoc_e45510* a_doc,
        std::size_t       a_pos,
        std::size_t*      a_indexInPara = nullptr)
    {
        const std::size_t first = LowerBound_e45510(&a_doc->paragraphs, a_pos);
        if (first < a_doc->paragraphs.size &&
            ParagraphComparator_e45510::Compare(a_doc->paragraphs.data[first], a_pos) == 0) {
            const std::intptr_t idx = static_cast<std::int32_t>(first);
            if (a_indexInPara != nullptr) {
                *a_indexInPara = a_pos - a_doc->paragraphs.data[idx]->startIndex;
            }
            return ParagraphIterator_e45510(&a_doc->paragraphs, idx);
        }
        return ParagraphIterator_e45510();
    }
}

// Applies paragraph formatting across paragraphs spanning [a_startPos, a_endPos].
void Functione45510(StyledDoc_e45510* a_self, const void* a_format, std::size_t a_startPos, std::size_t a_endPos)
{
    std::size_t              indexInPara;
    ParagraphIterator_e45510 it = FindParagraph_e45510(a_self, a_startPos, &indexInPara);
    std::size_t              remaining = a_endPos - a_startPos;
    while (!it.IsFinished()) {
        Paragraph_e45510* para = it.array->data[it.index];
        if (indexInPara == 0) {
            ApplyParagraphFormat_e45450(para, a_self->allocator, a_format);
        }
        if (remaining == 0) {
            break;
        }
        std::size_t paraLen = para->TextLength();
        if (remaining <= paraLen) {
            paraLen = remaining + indexInPara;
        }
        remaining -= paraLen - indexInPara;
        indexInPara = 0;
        it.Advance();
    }
}
