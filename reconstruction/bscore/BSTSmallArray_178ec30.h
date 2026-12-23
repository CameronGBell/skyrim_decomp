// Source exposure: mixed (the pinned image listing; community declarations through BSTArray.h).
// Code origin: original; the declarations follow the pinned image listing, names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UntypedSmallArray: GUESS(low)
#pragma once

#include "BSTArray.h"

// A small array whose element type is unknown, with SIZE bytes of inline elements.
template <std::uint32_t SIZE>
using UntypedSmallArray = BSTSmallArray<void*, SIZE>;
