// Source exposure: mixed (CrashLogger PDB names; community declarations through the included BSTArray.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the instantiation follows the merged Object1303e90.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12c32a0 std::_Ref_count_obj<BSPlatform::SearchResultHandler>::_Destroy
// CI hash: 0x12c32a0 ?_Destroy@?$_Ref_count_obj@VSearchResultHandler@BSPlatform@@@std@@EEAAXXZ
// Adapted bodies: none in this file; BSTArray::~BSTArray is included from bscore/BSTArray.h, which names its source
#include "SearchResultHandler_12c32a0.h"

// The control block that std::make_shared uses for this class: _Destroy destroys the handler kept inside the block.
template class std::_Ref_count_obj<BSPlatform::SearchResultHandler>;
