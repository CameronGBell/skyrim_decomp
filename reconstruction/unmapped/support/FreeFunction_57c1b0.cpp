// Source exposure: mixed (the pinned image listing; the accepted headers ContentCallback_573950.h and skyrim/interface/LoginMenu_57d2a0.h with what they include, labelled there).
// Code origin: adapted from the accepted unit of 0x573950 (unmapped/support/ContentCallback_573950.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x57c1b0 Function57c1b0
// CI hash: 0x57c1b0 ?Function57c1b0@@YAXI@Z
// Adapted bodies: Function57c1b0 from the accepted unmapped/support/ContentCallback_573950.cpp (0x573950).
#include "FreeFunction_57c1b0.h"

// Tells the login dialog, when there is one, what a result means, and finishes up unless the result is handled elsewhere.
void Function57c1b0(std::uint32_t a_code)
{
    if (!IsSet(g_value3204d20)) {
        return;
    }

    ResultText_573950 text(ResultName(a_code));
    if (a_code == kResult61) {
        text.Append(g_string18eee4c);
    } else {
        text = ResultName(FilterResult(a_code));
    }
    g_value3204d38.Invoke(g_string18eee58, nullptr, nullptr, 0);
    GFxValue argument(text.c_str());
    g_value3204d20.Invoke(g_string18eed98, nullptr, &argument, 1);
    if (!IsHandled(a_code)) {
        FinishUpdate();
    }
}
