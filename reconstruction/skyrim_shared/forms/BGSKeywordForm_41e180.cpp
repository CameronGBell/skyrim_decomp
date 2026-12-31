// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x41e180 BGSKeywordForm::Function41e180
// Adapted bodies: none
#include "BGSKeywordForm_41e180.h"

// Runs the scan over every keyword until it asks to stop, then over the default keyword.
void BGSKeywordForm::Function41e180(KeywordTypeScan41e180& scan)
{
    for (std::uint32_t i = 0; i < numKeywords; ++i) {
        if (!scan.Visit(keywords[i])) {
            i = numKeywords;
        }
    }
    if (BGSKeyword* fallback = GetDefaultKeyword()) {
        scan.Visit(fallback);
    }
}
