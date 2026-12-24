// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG name of the string class; through BSStringT_10c5b0.h, sibling game-code declarations).
// Code origin: written from the pinned image listing; the body and the guard class follow the merged Obj11f940 (0x11f940), here for a string element. Both have the steps of the standard library's std::_Uninitialized_copy_al_unchecked and std::_Uninitialized_backout_al (compiler header xmemory).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1186a0 Function1186a0
// CI hash: 0x1186a0 ?Function1186a0@@YAPEAV?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@PEBV1@0PEAV1@AEAV?$allocator@V?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@@std@@@Z
// Adapted bodies: Obj11f940::CopyRange, reconstruction/unmapped/support/Obj11f940.cpp, and Backout11f940, Obj11f940.h, CC0-1.0. Changes: the element is a BSString, the guard destroys the range through Callee117ce0, EmplaceBack is named Append.
#include "FreeFunction_1186a0.h"

// Copies the strings in [a_first, a_last) into raw storage at a_dest and returns the end of the copies.
BSString* Function1186a0(const BSString* a_first, const BSString* a_last, BSString* a_dest,
                         std::allocator<BSString>& a_allocator)
{
    Backout1186a0 backout(a_dest, a_allocator);
    for (; a_first != a_last; ++a_first) {
        backout.Append(*a_first);
    }
    return backout.Release();
}
