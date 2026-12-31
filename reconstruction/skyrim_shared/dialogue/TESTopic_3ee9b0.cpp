// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: CompareTopics.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ee9b0 CompareTopics
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140610000_9_o2.cpp:979
// Adapted bodies: CompareTopics, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// bRetVal, cPri1, cPri2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "TESTopic_3ee9b0.h"

// Whether the first topic belongs behind the second one: by priority if asked for, then by editor ID.
bool CompareTopics(const TESTopic* apTopic1, const TESTopic* apTopic2, bool abUsePriority)
{
    bool bRetVal = false;
    if (apTopic1 && apTopic2) {
        if (abUsePriority) {
            std::uint8_t cPri1 = apTopic1->m_uiPriority;
            std::uint8_t cPri2 = apTopic2->m_uiPriority;
            bRetVal = cPri2 > cPri1 || (cPri2 == cPri1 && _stricmp(apTopic1->GetFormEditorID(), apTopic2->GetFormEditorID()) > 0);
        } else {
            bRetVal = _stricmp(apTopic1->GetFormEditorID(), apTopic2->GetFormEditorID()) > 0;
        }
    }
    return bRetVal;
}
