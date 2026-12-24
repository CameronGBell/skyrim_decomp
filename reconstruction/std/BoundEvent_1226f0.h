// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original explicit instantiation; the function bodies come from the compiler's standard headers.
// SPDX-License-Identifier: CC0-1.0
// OfflineLoadOrder: EXE_RTTI STANDIN; only declared
// MarketplaceEvent, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT, MarketplaceEvent::MarketplaceEventDetail: EXE_RTTI STANDIN; only declared
// BoundEvent, Function, Arguments, Type: GUESS(low)
#pragma once

#include <functional>
#include <vector>

namespace MarketplaceEvent
{
    enum MARKETPLACE_EVENT_TYPE : int;
    enum MARKETPLACE_REQUEST_RESULT : int;
    union MarketplaceEventDetail;
}

// What std::bind(&Owner::OnEvent, owner, _1, _2, _3) returns: the owner's handler for the events of the Marketplace.
template <class Owner>
struct BoundEvent
{
    typedef void (Owner::*Function)(MarketplaceEvent::MARKETPLACE_EVENT_TYPE,
        std::vector<MarketplaceEvent::MarketplaceEventDetail>&,
        MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);
    typedef std::tuple<Owner*, std::_Ph<1>, std::_Ph<2>, std::_Ph<3>> Arguments;
    typedef std::_Binder<std::_Unforced, Function, Owner*, const std::_Ph<1>&, const std::_Ph<2>&, const std::_Ph<3>&> Type;
};

// One base class, so that a pointer to a member function is a plain address.
class __single_inheritance OfflineLoadOrder;
