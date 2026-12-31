// Source exposure: mixed (the executable's run-time type information; through the included headers: community headers, sibling game-code names and bodies, 2013 map names, CrashLogger PDB names; the pinned image listing).
// Code origin: adapted in the array bodies; otherwise original reconstruction from the pinned image listing; the shape of the reply handler follows the merged unmapped/support/FreeFunction_132f5d0.cpp and the array the merged skyrim/interface/FreeFunction_58b1d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12c18c0 Target12c24e0::operator()
// CI hash: 0x12c18c0 ??RTarget12c24e0@@QEBAXVPayload12c24e0@@@Z
// Adapted bodies: ContentArray12c18c0::~ContentArray12c18c0 follows ContentList58b1d0::Clear of the merged skyrim/interface/FreeFunction_58b1d0.h; BSTArray::AddUnchecked, which follows BSTArray::Add of fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and stands in the included bscore/BSTArray_ce0a20.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, through bscore/BSTArray_ce0a20.h; not opened while drafting)
#include "Target12c24e0_12c18c0.h"

using ContentCallback12c18c0 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>&)>;

// Takes the reply to a request for a list of content, hands the content to the function of the request and drops the request.
void Target12c24e0::operator()(Payload12c24e0 a_params) const
{
    LogResponse_12b1ec0(a_params.requestId, a_params.result, &a_params.info);
    if (BSPlatform::BSAsyncRequestBase* const base = FindRequest_12b2b60(a_params.requestId)) {
        if (auto* const request = dynamic_cast<BSPlatform::BSAsyncRequest<ContentCallback12c18c0>*>(base)) {
            ContentArray12c18c0          contents;
            const BSPlatform::BNetResult code = LookupCode_12b4840(a_params.result);
            const ContentListReply12c18c0* const reply = a_params.holder.data;
            if (static_cast<int>(code) == 0 && reply) {
                for (const ContentRecord125cf90* record = reply->items.begin(); record != reply->items.end(); ++record) {
                    contents.AddUnchecked(BSPlatform::BSUserContent(*record));
                }
            }
            if (request->callback) {
                request->callback(code, a_params.requestId, contents);
            }
        }
        RemoveRequest_12b2ef0(a_params.requestId);
    }
}
