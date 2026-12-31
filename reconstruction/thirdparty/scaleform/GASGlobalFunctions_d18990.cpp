// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map through the included headers; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none.
// 0xd18990 GASGlobalFunctions::parseInt
// CI hash: 0xd18990 ?parseInt@GASGlobalFunctions@@SAXAEBVGASFnCall@@@Z
#include "GASGlobalFunctions_d18990.h"

// Reads a whole number from the text of the first argument. The second argument is the base; without it a leading "0x" or
// "0X" means base 16, another leading zero base 8, and anything else base 10. The result is not a number for a base
// outside 2 to 36 and when nothing could be read, except in base 8.
void GASGlobalFunctions::parseInt(const GASFnCall& a_call)
{
    if (a_call.argCount < 1) {
        return;
    }

    std::int32_t base = 10;
    ASConstString text = a_call.Arg(0).ToString(a_call.env);
    const std::uint32_t length = text.GetSize();
    std::uint32_t start = 0;
    if (a_call.argCount >= 2) {
        base = a_call.Arg(1).ToInt32_d0dfc0(a_call.env);
        if (base < 2 || base > 36) {
            a_call.result->SetNumber(NotANumber_d0b210());
            return;
        }
    } else if (length > 1 && text.GetText()[0] == '0') {
        base = 8;
        start = 1;
        if (text.GetText()[1] == 'x' || text.GetText()[1] == 'X') {
            base = 16;
            start = 2;
        }
    }

    const char* begin = text.GetText();
    char* end = nullptr;
    const std::int32_t value = strtol(text.GetText() + start, &end, base);
    if (begin + start == end && base != 8) {
        a_call.result->SetNumber(NotANumber_d0b210());
    } else {
        a_call.result->SetInteger(value);
    }
}
