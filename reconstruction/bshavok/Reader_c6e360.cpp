// Source exposure: mixed (the pinned image listing; through Reader_c6dc30.h, the public Fallout 4 sibling decompilation, community declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc6e360 Reader::boolAttribute
// Adapted bodies: none
#include "Reader_c6e360.h"

// The value of a yes-or-no attribute of the current element; the default when it is missing or says neither.
hkBool Reader::boolAttribute(const char* a_name, hkBool a_default)
{
    hkSubString value;
    value.m_start = nullptr;
    value.m_end = nullptr;
    if (m_parser.getAttribute(a_name, value) == 0) {
        if (value == g_trueText1a18f54) {
            return true;
        }
        if (value == g_falseText1a18f60) {
            return false;
        }
    }
    return a_default;
}
