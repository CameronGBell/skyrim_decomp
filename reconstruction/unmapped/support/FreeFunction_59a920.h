// Source exposure: mixed (the pinned image listing; the image's run-time type information; community headers, sibling game-code names and bodies, 2013 map names and CrashLogger PDB names through the included headers).
// Code origin: adapted in the inline array and string bodies; otherwise written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function59a920, a_response, content, request: GUESS(low)
// BNETRequester, BNETRequester::ModListRequestResponse: STANDIN EXE_RTTI; declared again because the merged unmapped/support/BNETRequester_5f8e60.h brings another BSUserContent. That the response is a list of mods is a guess
// unk00, result, unk1C, items: GUESS(low)
// g_pendingContent3210eb8, Function598e00, kNoRequest, kNotStarted, a_other: GUESS(low)
// ContentKey, FindContent5869a0, Function586cf0, Content125ac80, RecordNode59b070, Function591b80, Function598330, g_client_596ba0, NotifyClient_596ba0: from the included headers, labelled there
// Adapted bodies: BSTArray::operator[] of the included bscore/BSTArray_ce0a20.h, treated as adapted there, with the form of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT); BSString::BSString(const BSString&) and BSString::c_str of the included bscore/BSString_10d710.h, treated as adapted there, with the form of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 (MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "unmapped/support/Content125ac80.h"
#include "unmapped/support/FreeFunction_586cf0.h"
#include "unmapped/support/FreeFunction_591b80.h"
#include "unmapped/support/FreeFunction_596ba0.h"
#include "unmapped/support/FreeFunction_598330.h"
#include "unmapped/support/RecordNode59b070_59b070.h"

class BNETRequester
{
public:
    struct ModListRequestResponse;
};

// The response to a request for a list of content; only the members used here are named.
struct BNETRequester::ModListRequestResponse
{
    std::uint8_t                                              unk00[0x18];  // 00
    std::uint32_t                                             result;       // 18
    std::uint8_t                                              unk1C[0x1C];  // 1C
    BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator> items;       // 38
};
static_assert(offsetof(BNETRequester::ModListRequestResponse, items) == 0x38, "ModListRequestResponse::items offset");

// Starts empty and takes over the text of an engine string.
inline String125ac80::String125ac80(const BSString& a_other) :
    unk00(nullptr), unk08(0)
{
    Function10d710(a_other.c_str(), 0);
}

// Takes the numbers and texts of a pair over.
inline Content125ac80::Content125ac80(const BSPlatform::TextPair& a_other) :
    unk00(a_other.unk00), unk04(a_other.unk04), unk08(a_other.first), unk18(a_other.second)
{}

extern RecordNode59b070* g_pendingContent3210eb8;  // data at 0x3210eb8

std::int64_t Function598e00();  // callee at 0x598e00; declared again because FreeFunction_59a480.h has it without a result, and the result is tested here

bool Function59a920(std::shared_ptr<BNETRequester::ModListRequestResponse> a_response);  // compared: 0x59a920
