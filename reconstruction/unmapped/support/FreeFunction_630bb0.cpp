// Source exposure: mixed (the pinned image listing; through bscore/BSFixedString.h, bscore/BSStringT_630bb0.h, bscore/BSTArray.h and bscore/BSTTuple_65a5d0.h, community headers, sibling game-code names and the public siblings and sibling bodies named there, labelled there).
// Code origin: original, from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none here; the string's bodies stand in bscore/BSStringT_630bb0.h and are credited there
// 0x630bb0 AppendNames630bb0<BSTTuple<BSFixedString, BSFixedString>>
// CI hash: 0x630bb0 ??$AppendNames630bb0@U?$BSTTuple@VBSFixedString@@V1@@@@@YAXAEBV?$BSTArray@U?$BSTTuple@VBSFixedString@@V1@@@@@AEAV?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@_N@Z
// 0x630f40 AppendNames630bb0<BSFixedString>
// CI hash: 0x630f40 ??$AppendNames630bb0@VBSFixedString@@@@YAXAEBV?$BSTArray@VBSFixedString@@@@AEAV?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@_N@Z
// shown, i: GUESS(low)
#include "FreeFunction_630bb0.h"

// Adds the first ten names of a list to a text, one on each line, and a mark when the list has more. a_clear empties the text first.
template <class T>
void AppendNames630bb0(const BSTArray<T>& a_names, String630bb0& a_text, bool a_clear)
{
    if (a_clear) {
        // literal: OBSERVED; length folded
        a_text.Set("");
    }
    unsigned int shown = a_names.size;
    if (shown > 10) {
        shown = 10;
    }
    for (unsigned int i = 0; i < shown; ++i) {
        a_text += GetName630bb0(static_cast<const T*>(a_names.data)[i]);
        // literal: OBSERVED; length folded
        a_text += "\n";
    }
    if (shown < a_names.size) {
        a_text += g_more1b5baf8;
        // literal: OBSERVED; length folded
        a_text += "\n";
    }
}

template void AppendNames630bb0<BSTTuple<BSFixedString, BSFixedString>>(const BSTArray<BSTTuple<BSFixedString, BSFixedString>>& a_names, String630bb0& a_text, bool a_clear);
template void AppendNames630bb0<BSFixedString>(const BSTArray<BSFixedString>& a_names, String630bb0& a_text, bool a_clear);
