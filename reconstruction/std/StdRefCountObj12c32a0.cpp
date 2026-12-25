// Source exposure: mixed (the pinned image listing and its run-time type information; the compiler's standard <memory>; through unmapped/support/BSUserContent.h, community headers).
// Code origin: explicit instantiation of the compiler's std::_Ref_count_obj; the members of the held class are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12c32a0 std::_Ref_count_obj<BSPlatform::searchResultHandler>::_Destroy
// CI hash: 0x12c32a0 ?_Destroy@?$_Ref_count_obj@VsearchResultHandler@BSPlatform@@@std@@EEAAXXZ
// Adapted bodies: none
#include "StdRefCountObj12c32a0.h"

// Destroys the held object when its last shared owner is gone.
template void std::_Ref_count_obj<BSPlatform::searchResultHandler>::_Destroy() noexcept;
