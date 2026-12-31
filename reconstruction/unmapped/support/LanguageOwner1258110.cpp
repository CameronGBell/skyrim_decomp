// Source exposure: mixed (the pinned image listing; community declarations and Fallout 4 PDB names through the included MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; the text class follows String_610d20 of the merged unmapped/support/FreeFunction_610d20.h; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1258110 LanguageOwner1258110::SetLanguage
// CI hash: 0x1258110 ?SetLanguage@LanguageOwner1258110@@QEAAXPEBD@Z
// Adapted bodies: LanguageText1258110::SetInPlace, AllocateBlock, FreeBuffer1258110 and ClampLength1258110, from String_610d20::Set and its helpers in unmapped/support/FreeFunction_610d20.h (this project), with the other copy function.
#include "LanguageOwner1258110.h"

// Stores the short name of a language in lower case. Without a known language it stores the first two characters of the name
// of language zero.
void LanguageOwner1258110::SetLanguage(const char* a_name)
{
    // literal: OBSERVED; empty string
    language.SetInPlace("");
    if (a_name && *a_name) {
        const std::uint32_t number = GetLanguageNumber128f320(Function12b4450(a_name));
        const char* const   name = GetLanguageName128f360(number);
        language.Set10d710(name);
    }
    if (language.length == 0) {
        language.Set10d710(GetLanguageName128f360(0), kLanguageCodeLength1258110);
    }
    if (language.data) {
        _strlwr_s(language.data, static_cast<std::size_t>(language.length) + 1);
    }
}
