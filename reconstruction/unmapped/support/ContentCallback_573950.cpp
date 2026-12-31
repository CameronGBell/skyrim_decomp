// Source exposure: mixed (the pinned image listing and community declarations, CrashLogger, sibling and symbol names through included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x573950 ContentCallback_573950::Update
// CI hash: 0x573950 ?Update@ContentCallback_573950@@UEAAXII@Z
// Adapted bodies: Assign, Release and the destructor follow merged bscore/BSStringT_10d710.h and bscore/BSString_9a840.h (MIT), c_str follows unmapped/support/BSUserContent.h (MIT), and Append and its helpers follow unmapped/support/Owner1497e0_1497e0.h and .cpp (CC0-1.0).
#include "ContentCallback_573950.h"

// Update the two script objects with a result, keeping the text alive until the call returns.
void ContentCallback_573950::Update(unsigned code, unsigned detail)
{
    ResultText_573950 text(ResultName(code));
    if (code == 0x61 && detail == 0x68) {
        text.Append(suffix);
    } else {
        code = FilterResult(code);
        text = ResultName(code);
    }
    menu.Invoke(resetMethod, nullptr, nullptr, 0);
    GFxValue argument(text.c_str());
    message.Invoke(textMethod, nullptr, &argument, 1);
    pending = false;
    refresh->Refresh();
    if (!IsHandled(code)) {
        FinishUpdate();
    }
}
