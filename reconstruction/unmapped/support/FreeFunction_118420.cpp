// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG name of the string class; through FreeFunction_1186a0.h and BSStringT_10c5b0.h, sibling game-code declarations).
// Code origin: written from the pinned image listing as a twin of 0x1186a0 (unmapped/support/FreeFunction_1186a0): source copied, the function name replaced. Its body and guard class follow the merged Obj11f940 (0x11f940) and the standard library's std::_Uninitialized_copy_al_unchecked (compiler header xmemory).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x118420 Function118420
// CI hash: 0x118420 ?Function118420@@YAPEAV?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@PEBV1@0PEAV1@AEAV?$allocator@V?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@@std@@@Z
// Adapted bodies: Function1186a0, reconstruction/unmapped/support/FreeFunction_1186a0.cpp, same change, MIT; it follows Obj11f940::CopyRange, reconstruction/unmapped/support/Obj11f940.cpp, CC0-1.0.
#include "FreeFunction_118420.h"

// Copies the strings in [a_first, a_last) into raw storage at a_dest and returns the end of the copies.
BSString* Function118420(const BSString* a_first, const BSString* a_last, BSString* a_dest,
                         std::allocator<BSString>& a_allocator)
{
    Backout1186a0 backout(a_dest, a_allocator);
    for (; a_first != a_last; ++a_first) {
        backout.Append(*a_first);
    }
    return backout.Release();
}
