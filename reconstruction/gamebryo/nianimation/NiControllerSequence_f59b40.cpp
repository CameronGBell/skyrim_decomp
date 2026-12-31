// Source exposure: mixed (names and declarations from the siblings momusdigital/f4_decomp@ac7151ed and momusdigital/fnv_decomp@2b07cb3e; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: NiControllerSequence::AttachInterpolators.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf59b40 NiControllerSequence::AttachInterpolators
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_7_o2.cpp:349
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp:231
// Adapted bodies: NiControllerSequence::AttachInterpolators, from the two sibling files above, CC0-1.0
// ui, kItem, iPriority: GUESS(low); names chosen here
#include "NiControllerSequence_f59b40.h"

// Hands every interpolator of the sequence to the blend interpolator of its object and keeps the place it got there.
void NiControllerSequence::AttachInterpolators(char cDefaultPriority)
{
    for (std::uint32_t ui = 0; ui < m_uiArraySize; ++ui) {
        InterpArrayItem& kItem = m_pkInterpArray[ui];
        if (kItem.m_spInterpolator && kItem.m_pkBlendInterp) {
            std::int32_t iPriority = kItem.m_ucPriority == kInvalidPriority ? cDefaultPriority : kItem.m_ucPriority;
            kItem.m_ucBlendIdx = kItem.m_pkBlendInterp->AddInterpInfo(kItem.m_spInterpolator, m_fSeqWeight, static_cast<std::uint8_t>(iPriority), 1.0f);
        }
    }
}
