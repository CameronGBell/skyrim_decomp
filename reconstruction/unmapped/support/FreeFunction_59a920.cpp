// Source exposure: mixed (the pinned image listing; the image's run-time type information; community headers, sibling game-code names and bodies, 2013 map names and CrashLogger PDB names through the included headers).
// Code origin: adapted in the inline array and string bodies; otherwise written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x59a920 Function59a920
// CI hash: 0x59a920 ?Function59a920@@YA_NV?$shared_ptr@UModListRequestResponse@BNETRequester@@@std@@@Z
// Adapted bodies: BSTArray::operator[] of the included bscore/BSTArray_ce0a20.h, treated as adapted there, with the form of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT); BSString::BSString(const BSString&) and BSString::c_str of the included bscore/BSString_10d710.h, treated as adapted there, with the form of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 (MIT)
#include "FreeFunction_59a920.h"

namespace
{
constexpr std::int64_t  kNoRequest = -1;
constexpr std::uint32_t kNotStarted = 2;  // guess: tells the client that no request was started
}  // namespace

// Returns false at once when Function591b80 answers true for the result of the response. Otherwise records, for a response whose result is 0, every
// listed content that is found, then goes on with the recorded content or calls Function598330 when there is none.
bool Function59a920(std::shared_ptr<BNETRequester::ModListRequestResponse> a_response)
{
    if (Function591b80(a_response->result)) {
        return false;
    }
    BNETRequester::ModListRequestResponse& response = *a_response;
    if (response.result == 0) {
        for (std::uint32_t i = 0; i < response.items.QSize(); ++i) {
            BSPlatform::BSUserContent& content = response.items[i];
            Function586cf0(&content);
            if (FindContent5869a0(ContentKey(content.unkD0))) {
                RecordNode59b070::Append(Content125ac80(content.unkD0), g_pendingContent3210eb8);
            }
        }
    }
    if (g_pendingContent3210eb8) {
        const std::int64_t request = Function598e00();
        if (request == kNoRequest && g_client_596ba0) {
            NotifyClient_596ba0(g_client_596ba0, kNotStarted);
        }
    } else {
        Function598330();
    }
    return true;
}
