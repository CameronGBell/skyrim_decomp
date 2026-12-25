// Source exposure: mixed (the pinned image listing; through BSUserContent.h and bscore/BSTArray.h, community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6496c0 Obj6496c0::Function6496c0
// CI hash: 0x6496c0 ?Function6496c0@Obj6496c0@@QEAAXI@Z
// Adapted bodies: none
#include "Obj6496c0.h"

// If a callback is set, clears it and then calls it once with a_result and the total count. Always resets unkC8.
void Obj6496c0::Function6496c0(std::uint32_t a_result)
{
    if (callback) {
        unkC8 = kNoRequest;
        const auto pending = callback;
        callback = nullptr;
        pending(a_result, contents.size);
    }
    unkC8 = kNoRequest;
}
