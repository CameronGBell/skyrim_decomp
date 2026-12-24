// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG name of the string class; through FreeFunction_1186a0.h and BSStringT_10c5b0.h, sibling game-code declarations).
// Code origin: written from the pinned image listing as a twin of 0x1186a0 (unmapped/support/FreeFunction_1186a0): source copied, the function name replaced. Its body and guard class follow the merged Obj11f940 (0x11f940) and the standard library's std::_Uninitialized_copy_al_unchecked (compiler header xmemory).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function118560: GUESS(low)
// BSString, Backout1186a0, Callee117ce0: declared and labelled in the included header
#pragma once

#include "FreeFunction_1186a0.h"

// Copies [a_first, a_last) into raw storage at a_dest and returns the end of the copies.
BSString* Function118560(const BSString* a_first, const BSString* a_last, BSString* a_dest,
                         std::allocator<BSString>& a_allocator);  // compared: 0x118560
