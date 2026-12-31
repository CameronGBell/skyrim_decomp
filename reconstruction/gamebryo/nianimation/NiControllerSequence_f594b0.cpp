// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: NiControllerSequence::SortByBlendInterpolator and the inline helpers of the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf594b0 NiControllerSequence::SortByBlendInterpolator
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_7_f4.cpp:12
// Adapted bodies: NiControllerSequence::SortByBlendInterpolator, IDTag::operator= and NiPointer, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// kTempItem, kTempIDTag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// uiIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pkBlendInterp, uiEarlier: GUESS(low); names chosen here
#include "NiControllerSequence_f594b0.h"

// Sorts the tracks and their names by the address of the blend interpolator, the lowest first.
void NiControllerSequence::SortByBlendInterpolator()
{
    for (std::uint32_t uiIndex = 0; uiIndex < m_uiArraySize; uiIndex++) {
        NiBlendInterpolator* pkBlendInterp = m_pkInterpArray[uiIndex].m_pkBlendInterp;
        InterpArrayItem kTempItem = m_pkInterpArray[uiIndex];
        IDTag kTempIDTag = m_pkIDTagArray[uiIndex];
        for (std::uint32_t uiEarlier = 0; uiEarlier < uiIndex; uiEarlier++) {
            if (m_pkInterpArray[uiEarlier].m_pkBlendInterp > pkBlendInterp) {
                // The earlier track moves up, the held one takes its place, and the moved one is held next.
                m_pkInterpArray[uiIndex] = m_pkInterpArray[uiEarlier];
                m_pkIDTagArray[uiIndex] = m_pkIDTagArray[uiEarlier];
                m_pkInterpArray[uiEarlier] = kTempItem;
                m_pkIDTagArray[uiEarlier] = kTempIDTag;
                pkBlendInterp = m_pkInterpArray[uiIndex].m_pkBlendInterp;
                kTempItem = m_pkInterpArray[uiIndex];
                kTempIDTag = m_pkIDTagArray[uiIndex];
            }
        }
    }
}
