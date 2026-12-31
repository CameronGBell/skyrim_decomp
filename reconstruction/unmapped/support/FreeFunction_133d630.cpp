// Source exposure: mixed (the executable's run-time type information; through the included headers: community headers, sibling game-code names and bodies, 2013 map names, CrashLogger PDB names; the pinned image listing).
// Code origin: adapted in the array bodies; otherwise original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x133d630 bnet::FinishListRequest_133d630
// CI hash: 0x133d630 ?FinishListRequest_133d630@bnet@@YAX_N0_KPEAVListContentResponse@Mods@1@1AEBVHttpResponseInfo@1@PEBD@Z
// Adapted bodies: ContentArray12c18c0::~ContentArray12c18c0 follows ContentList58b1d0::Clear of the merged skyrim/interface/FreeFunction_58b1d0.h; BSTArray::AddUnchecked, which follows BSTArray::Add of fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and stands in the included bscore/BSTArray_ce0a20.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, through bscore/BSTArray_ce0a20.h; not opened while drafting)
#include "FreeFunction_133d630.h"

// Takes the reply to a request for a list of content, hands the content to the function of the request and drops the request. With a_unk1
// content for every platform is kept, not only for the one in use; with a_unk2 only the content that Function1292cb0 accepts.
void bnet::FinishListRequest_133d630(bool a_unk1, bool a_unk2, std::uint64_t a_requestId, Mods::ListContentResponse* a_response,
    std::uint64_t a_result, const HttpResponseInfo& a_info, const char*)
{
    LogResponse_12b1ec0(a_requestId, a_result, &a_info);
    if (BSPlatform::BSAsyncRequestBase* const base = FindRequest_12b2b60(a_requestId)) {
        if (auto* const request = dynamic_cast<BSPlatform::BSAsyncRequest<ContentCallback127d790>*>(base)) {
            const BSPlatform::BNetResult code = LookupCode_12b4840(a_result);
            ContentArray12c18c0          contents;
            if (static_cast<int>(code) == 0 && a_response) {
                for (const ContentRecord125cf90* record = a_response->items.begin(); record != a_response->items.end(); ++record) {
                    if (a_unk1 || IsForThisPlatform127d790(record->unk0D58)) {
                        if (a_unk2) {
                            if (Function1292cb0(record)) {
                                contents.AddUnchecked(BSPlatform::BSUserContent(*record));
                            }
                        } else {
                            contents.AddUnchecked(BSPlatform::BSUserContent(*record));
                        }
                    }
                }
            }
            if (request->callback) {
                request->callback(code, a_requestId, contents);
            }
        }
        RemoveRequest_12b2ef0(a_requestId);
    }
}
