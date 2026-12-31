// Source exposure: mixed (pinned image listing, RTTI, community and sibling sources through merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x58d1c0 MarketplaceBundleContent::MarketplaceBundleContent
// CI hash: 0x58d1c0 ??0MarketplaceBundleContent@@QEAA@AEAUBundleSource58d1c0@@@Z
// Adapted bodies: none.
#include "MarketplaceBundleContent_58d1c0.h"

// Populate the bundle and start a request with the copied bundle key.
MarketplaceBundleContent::MarketplaceBundleContent(BundleSource58d1c0& source) :
    MarketplaceContent(source), count(0)
{
    constexpr std::uint32_t kBundleRequest = 0xDD;
    BundleList58d1c0 items;
    source.Collect(items);
    for (std::uint32_t index = 0; index < items.size; ++index) {
        AddItem(static_cast<BundleInfo58d1c0*>(items.data)[index]);
    }
    BundleInfo58d1c0 info = source.info;
    Function5f5190(gBundleService58d1c0, kBundleRequest, &items, const_cast<char*>(info.key.c_str()));
}
