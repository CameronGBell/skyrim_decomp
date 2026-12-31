// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; included headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: GFxTranslator::OnWordWrapping.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xdf60b0 GFxTranslator::OnWordWrapping
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_e_o2.cpp:353
// Adapted bodies: GFxTranslator::OnWordWrapping, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// i, c: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// uiWordWrapPos, pStr, uiWordStartPos: GUESS(low); chosen here, some after similar names of the sibling
// apDesc: GUESS(low); name chosen here
// IsSpace_e46b90: from thirdparty/scaleform/MarkupReader_e46b90.h, labelled there
// SFtowupper_cfc3e0: from unmapped/support/FreeFunction_cfc3e0.h, labelled there
#include "GFxTranslator_df60b0.h"
#include "MarkupReader_e46b90.h"
#include "../../unmapped/support/FreeFunction_cfc3e0.h"

// Chooses where a line that is too long breaks, by the rules of Asian writing or after a vowel with a hyphen.
bool GFxTranslator::OnWordWrapping(LineFormatDesc* apDesc)
{
    if (wwMode == WWT_Default) {
        return false;
    }

    if ((wwMode & (WWT_Asian | WWT_Prohibition | WWT_NoHangulWrap)) && apDesc->NumCharsInLine > 0) {
        const std::size_t uiWordWrapPos = WordWrapHelper::FindWordWrapPos(wwMode, apDesc->ProposedWordWrapPoint, apDesc->pParaText,
            apDesc->ParaTextLen, apDesc->LineStartPos, apDesc->NumCharsInLine);
        if (uiWordWrapPos != static_cast<std::size_t>(-1)) {
            apDesc->ProposedWordWrapPoint = uiWordWrapPos;
            return true;
        }
        return false;
    }
    if ((wwMode & WWT_Hyphenation) && apDesc->ProposedWordWrapPoint > 0) {
        const wchar_t* pStr = apDesc->pParaText + apDesc->LineStartPos;
        std::size_t i = apDesc->NumCharsInLine;
        // After a space the whole proposed part is complete words, so the hyphen search stops there.
        const std::size_t uiWordStartPos = IsSpace_e46b90(pStr[apDesc->ProposedWordWrapPoint - 1]) ? apDesc->ProposedWordWrapPoint : 0;
        for (; i > uiWordStartPos; --i) {
            // The shared name of this function says upper case, but its pairs map capitals to small letters.
            const wchar_t c = static_cast<wchar_t>(SFtowupper_cfc3e0(pStr[i - 1]));
            if (c == L'a' || c == L'e' || c == L'i' || c == L'o' || c == L'u') {
                if (apDesc->VisibleRectWidth > apDesc->pWidths[i - 1] + apDesc->DashSymbolWidth) {
                    apDesc->ProposedWordWrapPoint = i;
                    apDesc->UseHyphenation = true;
                    return true;
                }
            }
        }
    }
    return false;
}
