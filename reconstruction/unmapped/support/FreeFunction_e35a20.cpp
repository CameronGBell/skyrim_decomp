// Source exposure: mixed (the pinned image listing; community declarations and library names through thirdparty/scaleform/GASTextFormatObject_dc7db0.h, unmapped/support/FreeFunction_e35bf0.h and unmapped/support/Ownere00740_e00740.h, labelled there).
// Code origin: the body of the handler follows the accepted unit unmapped/support/FreeFunction_e35bf0.cpp; the names and the layout are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe35a20 Functione35a20
// CI hash: 0xe35a20 ?Functione35a20@@YAXPEAXPEAUStyledOwnerse35a20@@PEBUStyleTokense35bf0@@@Z
// Adapted bodies: 0xe35a20 follows the accepted unit unmapped/support/FreeFunction_e35bf0.cpp.
// index, token, value: GUESS(low)
// StyleTexte35bf0, StyleTokene35bf0, kind, kSkippedLeadingToken, IsPlainOrQuotedText, EqualsIgnoringCase: GUESS(low) STANDIN; declared in the merged header unmapped/support/StyleTexte35bf0.h, which has the same label
// SetStateFlag: from unmapped/support/Ownere00740_e00740.h, labelled there
#include "FreeFunction_e35a20.h"

// guess: for the italic flag. Handles a style value: one word sets it and one clears it for every item; other values change nothing.
void Functione35a20(void*, StyledOwnerse35a20* a_items, const StyleTokense35bf0* a_tokens)
{
    std::uint32_t index = 0;
    // BUG: original reads the first token before it knows that there is one.
    if (a_tokens->data[0].kind == kSkippedLeadingToken) {
        ++index;
        if (a_tokens->count < 2) {
            return;
        }
    }

    const StyleTokene35bf0& token = a_tokens->data[index];
    if (!token.IsPlainOrQuotedText()) {
        return;
    }

    const StyleTexte35bf0 value(token);
    if (value.EqualsIgnoringCase(g_text18426c0)) {
        for (std::size_t i = 0; i < a_items->count; ++i) {
            a_items->data[i]->SetStateFlag(0);
        }
    } else if (value.EqualsIgnoringCase(g_text1a375d4)) {
        for (std::size_t i = 0; i < a_items->count; ++i) {
            a_items->data[i]->SetStateFlag(1);
        }
    }
}
