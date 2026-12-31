// Source exposure: mixed (the pinned image listing and its run-time type information; community and sibling declarations through the included headers; the public Fallout 4 sibling, named by the origin check of an included header only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15cec70 CreationsRequest::OnCollections15cec70
// CI hash: 0x15cec70 ?OnCollections15cec70@CreationsRequest@@SAXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@W4MARKETPLACE_REQUEST_RESULT@3@@Z
// Adapted bodies: none
// request, collection, collections: GUESS(low)
#include "CreationsRequest_15cec70.h"

// BUG: the request is not checked; when no request has the number 8, this works on a null pointer.
void CreationsRequest::OnCollections15cec70(MarketplaceEvent::MARKETPLACE_EVENT_TYPE a_event,
    std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details,
    MarketplaceEvent::MARKETPLACE_REQUEST_RESULT a_result)
{
    if (a_result != MarketplaceEvent::kResult_Success) {
        return;
    }
    CreationsRequest* request = FindById(kId_8);
    switch (a_event) {
    case MarketplaceEvent::kEvent_CollectionDeleted:
        request->unk38.clear();
        SendHostEvent(kHostEvent_41);
        break;
    case MarketplaceEvent::kEvent_3A: {
        const CollectionInfo_5902a0* collection = a_details[0].collection;
        if (collection) {
            std::vector<CollectionInfo_5902a0> collections;
            collections.push_back(*collection);
            request->TakeCollections(&collections);
        }
        break;
    }
    case MarketplaceEvent::kEvent_37: {
        std::vector<CollectionInfo_5902a0>* collections = a_details[1].collections;
        if (collections) {
            request->TakeCollections(collections);
        }
        break;
    }
    }
}
