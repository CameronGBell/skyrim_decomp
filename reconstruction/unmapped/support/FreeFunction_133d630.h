// Source exposure: mixed (the executable's run-time type information; through the included headers: community headers, sibling game-code names and bodies, 2013 map names, CrashLogger PDB names; the pinned image listing).
// Code origin: adapted in the array bodies; otherwise original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Adapted bodies: ContentArray12c18c0::~ContentArray12c18c0 follows ContentList58b1d0::Clear of the merged skyrim/interface/FreeFunction_58b1d0.h; BSTArray::AddUnchecked, which follows BSTArray::Add of fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and stands in the included bscore/BSTArray_ce0a20.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, through bscore/BSTArray_ce0a20.h; not opened while drafting)
// bnet::FinishListRequest_133d630: GUESS(low) STANDIN; the declaration of unmapped/support/CallableBase_133a700.h, repeated here
// bnet::Mods::ListContentResponse: EXE_RTTI
// unk00, items: GUESS(low) STANDIN
// Function1292cb0: from unmapped/support/FreeFunction_1292cb0.h, labelled there
// a_unk1, a_unk2, a_requestId, a_response, a_result, a_info: GUESS(low)
#pragma once

#include "unmapped/support/CallableBase_133a700.h"
#include "unmapped/support/ListSpan.h"
#include "unmapped/support/FreeFunction_1292cb0.h"

// The reply to a request for a list of content; its records stand where those of the other list replies stand.
class bnet::Mods::ListContentResponse
{
public:
    std::uint8_t          unk00[0x28];  // 00
    ContentRecords12c18c0 items;        // 28
};

namespace bnet {

void FinishListRequest_133d630(bool a_unk1, bool a_unk2, std::uint64_t a_requestId, Mods::ListContentResponse* a_response,
    std::uint64_t a_result, const HttpResponseInfo& a_info, const char* a_name);  // compared: 0x133d630

}  // namespace bnet
