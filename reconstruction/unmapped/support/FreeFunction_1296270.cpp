// Source exposure: mixed (the pinned image listing; the executable's run-time type information; accepted headers BSString.h and BSAsyncRequest_12b1fc0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1296270 Function1296270
// CI hash: 0x1296270 ?Function1296270@@YA_KPEAVMarketplaceDownload_1296270@@_K1V?$function@$$A6AXW4BNetResult@BSPlatform@@_KW4BNetStreamStatus@2@PEAE1@Z@std@@@Z
// Adapted bodies: none
#include "FreeFunction_1296270.h"

// Starts a marketplace mod stream download and registers the request with its callback.
std::uint64_t Function1296270(MarketplaceDownload_1296270* a_download, std::uint64_t a_target, std::uint64_t a_content, StreamCallback_1296270 a_callback)
{
    std::uint64_t requestId = static_cast<std::uint64_t>(-1);
    StreamString_1296270 path;
    a_download->GetPath(path);

    StreamData_1296270* const streamData = new StreamData_1296270(a_target, a_content, path.c_str(), a_download->fileSize);
    if (streamData->unk00 != 0) {
        DownloadInfo_1296270 info;
        a_download->GetDownloadInfo(info);
        SendDownloadBegin_1296270(&info, [](BSPlatform::BNetResult, std::uint64_t) {});

        bnet::AsyncOperationProxy proxy = StartStream_1296270(a_download->url.c_str(), streamData);
        requestId = proxy.number;
        if (requestId != static_cast<std::uint64_t>(-1)) {
            std::unique_ptr<MarketplaceStreamRequest_1296270> request(
                new MarketplaceStreamRequest_1296270(proxy, std::move(a_callback), streamData));
            BSPlatform::RegisterRequest(requestId, request.release());
            BSPlatform::NameRequest(requestId, g_requestName_1ad3e68);
        }
    } else {
        delete streamData;
    }

    return requestId;
}
