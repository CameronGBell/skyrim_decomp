// Source exposure: mixed (the executable's run-time type information; through the included headers: community headers, sibling game-code names and bodies, 2013 map names, CrashLogger PDB names; the pinned image listing).
// Code origin: adapted in the array bodies; otherwise original reconstruction from the pinned image listing; the shape of the reply handler follows the merged unmapped/support/Target133aa60_1330670.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x132f940 CollectionListHandler_132f940::operator()
// CI hash: 0x132f940 ??RCollectionListHandler_132f940@@QEBAXU?$CallbackParams@V?$UniquePtr@UCollectionListReply_132f940@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z
// Adapted bodies: CollectionArray_132f940::~CollectionArray_132f940 follows ContentArray12c18c0::~ContentArray12c18c0 of unmapped/support/Target12c24e0_12c18c0.h, which follows ContentList58b1d0::Clear of the merged skyrim/interface/FreeFunction_58b1d0.h; BSTArray::AddUnchecked, which follows BSTArray::Add of fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and stands in the included bscore/BSTArray_ce0a20.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, through bscore/BSTArray_ce0a20.h; not opened while drafting)
// error, requestId, reply, request, collections, record: GUESS(low)
#include "CollectionListHandler_132f940.h"

// Hands the collections of a reply to the function of the request that asked for them, and drops the request.
// Collections for other platforms are left out unless the owner's options ask for them.
void CollectionListHandler_132f940::operator()(CollectionListParams_132f940 a_params) const
{
    const BSPlatform::BNetResult             error = LookupCode_12b4840(a_params.result);
    const std::uint64_t                      requestId = a_params.requestId;
    const CollectionListReply_132f940* const reply = a_params.response.object;

    LogResponse_12b1ec0(requestId, a_params.result, &a_params.info);
    if (BSPlatform::BSAsyncRequestBase* const base = FindRequest_12b2b60(requestId)) {
        auto* const request = dynamic_cast<CollectionListRequest_132f940*>(base);
        if (request && request->callback) {
            CollectionArray_132f940 collections;
            if (static_cast<int>(error) == 0 && reply) {
                for (const CollectionRecord_132f940* record = reply->begin(); record != reply->end(); ++record) {
                    if (owner->options->anyPlatform || IsForThisPlatform127d790(record->platforms)) {
                        collections.AddUnchecked(BSPlatform::BSUserContentCollection(*record));
                    }
                }
            }
            request->callback(error, requestId, collections);
        }
        RemoveRequest_12b2ef0(requestId);
    }
}
