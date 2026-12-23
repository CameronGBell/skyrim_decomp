// Source exposure: mixed (the pinned image listing; through BSTArray.h and NativeFunctionBase.h, community headers).
// Code origin: adapted from the merged unit unmapped/support/BSTArray_49fd40 (0x49fd40): same body for another element type, over the shared array bases of bscore/BSTArray.h; the elements are script variables, by the callee at 0x1491a00.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14c6dd0 BSTArray_14c6dd0::~BSTArray_14c6dd0
// CI hash: 0x14c6dd0 ??1BSTArray_14c6dd0@@QEAA@XZ
// Adapted bodies: reconstruction/unmapped/support/BSTArray_49fd40.cpp
#include "BSTArray_14c6dd0.h"

// Destroys the elements, releases the storage and clears the count. An array without storage has nothing to do.
BSTArray_14c6dd0::~BSTArray_14c6dd0()
{
    auto* variables = static_cast<BSScript::Variable*>(data);
    if (variables) {
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count; ++i) {
            variables[i].~Variable();
        }
        Free();
        size = 0;
    }
}
