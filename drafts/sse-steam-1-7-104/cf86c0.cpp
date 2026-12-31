// Near miss: 78.18% | register-schedule
// Source exposure: mixed (binary-analysis of the pinned image; community headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xcf86c0 GFxValue::ToString
// Adapted bodies: none
#include "include/cf86c0/ObjectInterface_cf86c0.h"

// Writes the value as text, the way a script would.
GString GFxValue::ToString() const
{
    GString text;
    switch (GetType()) {
    case kUndefined:
        text = GString(g_undefined1a236e8);
        break;
    case kNull:
        text = GString(g_null19b67d0);
        break;
    case kBoolean:
        text = GString(GetBool() ? g_true1836cb8 : g_false1836cb0);
        break;
    case kNumber: {
        char buffer[64];
        text = GString(NumberToString(GetNumber(), buffer, sizeof(buffer), 10));
        break;
    }
    case kString:
        text = GString(GetString());
        break;
    case kStringW:
        text = GString(GetStringW());
        break;
    case kObject:
    case kArray:
    case kDisplayObject: {
        GASEnvironment* const environment = objectInterface->movieRoot->levelZeroMovie->GetASEnvironment();
        GASValue              scriptValue;
        environment->GetMovieRoot()->GFxValueToASValue(*this, &scriptValue);
        const GASString scriptText(scriptValue.ToStringImpl(environment, -1, false));
        text = GString(scriptText.ToCStr());
        break;
    }
    default:
        text = g_badType1a236f8;
        break;
    }
    return text;
}
