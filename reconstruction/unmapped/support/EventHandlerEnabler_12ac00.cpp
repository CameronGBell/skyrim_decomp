// Source exposure: mixed (the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; the compared function is the compiler's own std::make_shared, the classes and the instantiation are ours.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12ac00 std::make_shared<MarketplaceEvent::make_EventHandlerEnabler>
// CI hash: 0x12ac00 ??$make_shared@Umake_EventHandlerEnabler@MarketplaceEvent@@AEAW4MARKETPLACE_EVENT_TYPE@2@AEAV?$function@$$A6AXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@W4MARKETPLACE_REQUEST_RESULT@2@@Z@std@@AEAI@std@@YA?AV?$shared_ptr@Umake_EventHandlerEnabler@MarketplaceEvent@@@0@AEAW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$function@$$A6AXW4MARKETPLACE_EVENT_TYPE@MarketplaceEvent@@AEAV?$vector@TMarketplaceEventDetail@MarketplaceEvent@@V?$allocator@TMarketplaceEventDetail@MarketplaceEvent@@@std@@@std@@W4MARKETPLACE_REQUEST_RESULT@2@@Z@0@AEAI@Z
// Adapted bodies: none.
#include "EventHandlerEnabler_12ac00.h"

// Builds the enabler and its reference counts in one block of the game's memory manager.
template std::shared_ptr<MarketplaceEvent::make_EventHandlerEnabler>
std::make_shared<MarketplaceEvent::make_EventHandlerEnabler, MarketplaceEvent::MARKETPLACE_EVENT_TYPE&, MarketplaceEvent::EventHandler&, std::uint32_t&>(
    MarketplaceEvent::MARKETPLACE_EVENT_TYPE&, MarketplaceEvent::EventHandler&, std::uint32_t&);
