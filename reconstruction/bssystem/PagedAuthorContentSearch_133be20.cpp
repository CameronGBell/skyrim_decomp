// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations and further names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x133be20 std::_Ref_count_obj<BSPlatform::pagedAuthorContentSearch>::_Destroy
// CI hash: 0x133be20 ?_Destroy@?$_Ref_count_obj@UpagedAuthorContentSearch@BSPlatform@@@std@@EEAAXXZ
// std::_Ref_count_obj, _Destroy: the toolchain's own <memory>
// Adapted bodies: RequestSettings1336dd0::~RequestSettings1336dd0, from unmapped/support/RequestSettings1336dd0.cpp
#include "PagedAuthorContentSearch_133be20.h"

// The object that std::make_shared makes for a search; the compared function destroys the search in it. noexcept: as <memory>
// declares it.
template void std::_Ref_count_obj<BSPlatform::pagedAuthorContentSearch>::_Destroy() noexcept;
