// Source exposure: mixed (the executable's run-time type information; through the included headers: community headers, sibling game-code names and bodies, 2013 map names, CrashLogger PDB names; the pinned image listing).
// Code origin: adapted in the array bodies; otherwise original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Adapted bodies: ContentArray12c18c0::~ContentArray12c18c0 follows ContentList58b1d0::Clear of the merged skyrim/interface/FreeFunction_58b1d0.h; BSTArray::AddUnchecked, which follows BSTArray::Add of fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and stands in the included bscore/BSTArray_ce0a20.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, through bscore/BSTArray_ce0a20.h; not opened while drafting)
// ContentRecord125d0a0, unk0000, unk0D50, unk0D78, ContentRecords133d380, ContentListReply133d380, unk00, items, first, last, size, begin, end, FinishListRequest_133d380: GUESS(low) STANDIN
// a_requestId, a_response, a_result, a_info: GUESS(low)
#pragma once

#include "unmapped/support/ListSpan.h"

// What the online service says about one piece of user content, in the form that the function at 0x125d0a0 takes.
struct ContentRecord125d0a0
{
    std::uint64_t unk0000[0x1AA];             // 0000
    StoredList12c18c0<std::uint64_t> unk0D50; // 0D50
    std::uint64_t unk0D78[0x986];             // 0D78
};
static_assert(sizeof(ContentRecord125d0a0) == 0x59A8, "the step between two records");

// The records of one reply.
struct ContentRecords133d380
{
    // The number of records.
    std::size_t size() const { return last - first; }
    // The first record and the place after the last one.
    const ContentRecord125d0a0* begin() const { return first; }
    const ContentRecord125d0a0* end() const { return first + size(); }

    const ContentRecord125d0a0* first;  // 00
    const ContentRecord125d0a0* last;   // 08
};

struct ContentListReply133d380
{
    std::uint8_t          unk00[0x28];  // 00
    ContentRecords133d380 items;        // 28
};

void FinishListRequest_133d380(std::uint64_t a_requestId, const ContentListReply133d380* a_response, std::uint64_t a_result,
    const bnet::HttpResponseInfo& a_info, const char*);  // compared: 0x133d380
