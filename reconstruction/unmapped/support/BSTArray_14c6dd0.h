// Source exposure: mixed (the pinned image listing; through BSTArray.h and NativeFunctionBase.h, community headers).
// Code origin: adapted from the merged unit unmapped/support/BSTArray_49fd40 (0x49fd40): same body for another element type, over the shared array bases of bscore/BSTArray.h; the elements are script variables, by the callee at 0x1491a00.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray_14c6dd0: GUESS(low) STANDIN; an array of the shared BSTArray family whose elements need a destructor, which the shared BSTArray does not run
// BSTArray_14c6dd0::Function14c2f00, a_out: GUESS(low)
// BSTArrayHeapAllocator, BSTArrayBase, BSScript::Variable: as labelled in the included headers
#pragma once

#include <cstdint>

#include "bscore/BSTArray.h"
#include "bsscript/NativeFunctionBase.h"

// An array of script variables.
class BSTArray_14c6dd0 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray_14c6dd0();  // compared: 0x14c6dd0

    // Copies the elements to a scratch array.
    void Function14c2f00(BSScrapArray<BSScript::Variable>& a_out) const;  // external: 0x14c2f00
};
static_assert(sizeof(BSTArray_14c6dd0) == 0x18, "BSTArray_14c6dd0 size");
