// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe565a0 CSSTextFormatLoader::Visit
// Adapted bodies: none.
#include "CSSTextFormatLoader_e565a0.h"

// Write a property and its formatted value, translating known property names.
void CSSTextFormatLoader::Visit(const CSSVisitKey& key, CSSVisitValue* value)
{
    const char* name = key.data->text;
    if (CSSVisitCompare(name, g_cssVisitProperty1) == 0) {
        name = g_cssVisitAlias1;
    } else if (CSSVisitCompare(name, g_cssVisitProperty2) == 0) {
        name = g_cssVisitAlias2;
    } else if (CSSVisitCompare(name, g_cssVisitProperty3) == 0) {
        name = g_cssVisitAlias3;
    } else if (CSSVisitCompare(name, g_cssVisitProperty4) == 0) {
        name = g_cssVisitAlias4;
    } else if (CSSVisitCompare(name, g_cssVisitProperty5) == 0) {
        name = g_cssVisitAlias5;
    } else if (CSSVisitCompare(name, g_cssVisitProperty6) == 0) {
        name = g_cssVisitAlias6;
    } else if (CSSVisitCompare(name, g_cssVisitProperty7) == 0) {
        name = g_cssVisitAlias7;
    } else if (CSSVisitCompare(name, g_cssVisitProperty8) == 0) {
        name = g_cssVisitAlias8;
    } else if (CSSVisitCompare(name, g_cssVisitProperty9) == 0) {
        name = g_cssVisitAlias9;
    } else if (CSSVisitCompare(name, g_cssVisitProperty10) == 0) {
        name = g_cssVisitAlias10;
    }

    output->Append(name, -1);
    output->Append(g_cssVisitSeparator, -1);
    {
        CSSVisitKey formatted = value->Format(context, -1, false);
        output->Append(formatted.data->text, -1);
        CSSVisitString* data = formatted.data;
        if (--data->references == 0) {
            data->Release();
        }
    }
    output->Append(g_cssVisitTerminator, -1);
}
