// Source exposure: mixed (the pinned image listing; the sources of the included bscore/BSTArrayIterator_1daec0.h, unmapped/support/BSAsyncRequest_12b1fc0.h, unmapped/support/BSContentId.h, unmapped/support/Buffer126ded0.h, unmapped/support/Buffer1281dd0.h, unmapped/support/FixedList.h, unmapped/support/FixedVector_1404890.h, unmapped/support/FreeFunction_133d920.h and unmapped/support/StdAllocator.h, run-time type information, community declarations, CrashLogger PDB names, sibling sources and sibling symbol names among them, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x132dae0 SearchPlayerBundles_132dae0
// CI hash: 0x132dae0 ?SearchPlayerBundles_132dae0@@YA_KPEAURequestAgent@@AEBV?$BSTArray@VBSContentId@BSPlatform@@@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@@@@Z@std@@@Z
#include "FreeFunction_132dae0.h"

#include <utility>

// guess: asks the service for the bundles of the player that hold the given contents.
std::uint64_t SearchPlayerBundles_132dae0(RequestAgent* a_agent, const BSTArray<BSPlatform::BSContentId>& a_ids, FoundCallback_132dae0 a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (a_agent->client->Function1252f90()) {
        BundleSearchParams params;
        SetDefaults_133d920(&params);
        for (BSTArrayIterator<BSPlatform::BSContentId> it = begin(a_ids); it != end(a_ids); ++it) {
            params.unk358.push_back((*it).GetText());
        }
        bnet::AsyncOperationProxy proxy = SendSearchPlayerBundles(*GetService(), params, BundlesCallback(Handler_1af00f0(), &Destroy_133b860));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<FoundCallback_132dae0>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1aef6e8);
        }
    }
    return number;
}
