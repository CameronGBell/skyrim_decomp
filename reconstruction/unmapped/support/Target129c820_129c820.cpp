// Source exposure: mixed (the executable's run-time type information; through the included headers: community headers, sibling game-code names and bodies, 2013 map names, CrashLogger PDB names; the pinned image listing).
// Code origin: adapted in the array bodies; otherwise original reconstruction from the pinned image listing; the shape of the reply handler follows the merged unmapped/support/FreeFunction_133d630.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x129c820 Target129c820::operator()
// CI hash: 0x129c820 ??RTarget129c820@@QEBAXVPayload129c820@@@Z
// Adapted bodies: ContentArray12c18c0::~ContentArray12c18c0 follows ContentList58b1d0::Clear of the merged skyrim/interface/FreeFunction_58b1d0.h; BSTArray::AddUnchecked, which follows BSTArray::Add of fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and stands in the included bscore/BSTArray_ce0a20.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, through bscore/BSTArray_ce0a20.h; not opened while drafting)
#include "Target129c820_129c820.h"

// Takes the reply to a request for the content of a list, hands what is for the platform in use to the function of the request and drops
// the request.
void Target129c820::operator()(Payload129c820 a_params) const
{
    const std::uint64_t result = a_params.result;
    // What the service said about the answer.
    const bnet::HttpResponseInfo& info = a_params.info;
    const std::uint64_t           requestId = a_params.requestId;
    LogResponse_12b1ec0(requestId, result, &info);
    if (BSPlatform::BSAsyncRequestBase* const base = FindRequest_12b2b60(requestId)) {
        if (auto* const request = dynamic_cast<BSPlatform::BSAsyncRequest<ContentCallback127d790>*>(base)) {
            const BSPlatform::BNetResult code = LookupCode_12b4840(result);
            const Reply129c820* const    reply = a_params.holder.data;
            ContentArray12c18c0          contents;
            if (static_cast<int>(code) == 0 && reply) {
                const ListSpan<Entry129c820> entries(reply->entries.data(), reply->entries.size());
                const CheckedSpan129c820<CuratedListBundleData_13ff560> bundles(reply->bundles.data(), reply->bundles.size());
                const CheckedSpan129c820<CuratedListContentData_13ff800> listed(reply->contents.data(), reply->contents.size());
                std::size_t bundleIndex = 0;
                std::size_t contentIndex = 0;
                for (const Entry129c820& entry : entries) {
                    switch (entry.kind) {
                    case EntryKind129c820::kNone:
                        continue;
                    case EntryKind129c820::kBundle:
                        if (IsForThisPlatform127d790(PlatformsOf129c820(bundles[bundleIndex].body.hardwarePlatforms))) {
                            contents.AddUnchecked(BSPlatform::BSUserContent(bundles[bundleIndex]));
                        }
                        ++bundleIndex;
                        break;
                    case EntryKind129c820::kContent:
                        if (IsForThisPlatform127d790(PlatformsOf129c820(listed[contentIndex].body.hardwarePlatforms))) {
                            contents.AddUnchecked(BSPlatform::BSUserContent(listed[contentIndex]));
                        }
                        ++contentIndex;
                        break;
                    }
                }
            }
            if (request->callback) {
                request->callback(code, requestId, contents);
            }
        }
        RemoveRequest_12b2ef0(requestId);
    }
}
