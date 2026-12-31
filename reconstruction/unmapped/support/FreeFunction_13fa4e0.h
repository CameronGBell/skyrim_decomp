// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// bnet::impl::StdAllocator: EXE_RTTI; from StdAllocator.h, labelled there
// char as the element type: GUESS(low); the function shows three pointers only, and the merged texts of this library keep their heap block in such a vector
// MoveTextBuffer: GUESS(low)
#pragma once

#include <vector>

#include "StdAllocator.h"

using TextBuffer = std::vector<char, bnet::impl::StdAllocator<char>>;

TextBuffer* MoveTextBuffer(void* a_storage, TextBuffer&& a_source);  // compared: 0x13fa4e0
