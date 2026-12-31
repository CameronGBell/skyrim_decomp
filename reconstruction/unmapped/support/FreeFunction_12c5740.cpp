// Source exposure: mixed (the pinned image listing; the run-time type information and community declarations through the included bscore/BSString_10d710.h, unmapped/support/BSUserContent.h, unmapped/support/ContentInfoBase.h and unmapped/support/FreeFunction_12c51e0.h, labelled there).
// Code origin: written from the pinned image listing; the request steps are those of CreateCollection_12c51e0 in the merged FreeFunction_12c51e0.cpp.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: UpdateCollection_12c5740 follows CreateCollection_12c51e0 of the merged FreeFunction_12c51e0.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12c5740 UpdateCollection_12c5740
// CI hash: 0x12c5740 ?UpdateCollection_12c5740@@YA_KPEAURequestAgent@@PEBVBSUserContentCollection@BSPlatform@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KAEBVBSUserContentCollection@2@@Z@std@@@Z
#include "FreeFunction_12c5740.h"

#include <utility>

// Asks the service to change a collection and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t UpdateCollection_12c5740(RequestAgent* a_agent, const BSPlatform::BSUserContentCollection* a_info, DoneCallback_12c51e0 a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (a_agent->client->Function1252f90()) {
        UpdateCollectionInfo params;
        FillUpdateCollectionInfo_12770e0(a_info, &params);

        bnet::AsyncOperationProxy proxy = SendUpdateCollection(*GetService(), ContentId12c5740(a_info->unkB0).GetText(), params,
            CollectionCallback(Handler_1ae03e0(), &Destroy_12cbb60));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<DoneCallback_12c51e0>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1adfe10);
        }
    }
    return number;
}
