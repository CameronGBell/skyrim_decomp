// Source exposure: mixed (community library source: JsonCpp 9cb88d2c, MIT, through unmapped/support/Value.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: mixed: the element type Json::PathArgument is JsonCpp's (MIT, hence the licence line above) and comes with the included unmapped/support/Value.h; the two functions are instances of the compiler's own standard library template for that type and hold no text of JsonCpp.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa794c0 std::vector<Json::PathArgument>::_Emplace_reallocate<const Json::PathArgument&>
// CI hash: 0xa794c0 ??$_Emplace_reallocate@AEBVPathArgument@Json@@@?$vector@VPathArgument@Json@@V?$allocator@VPathArgument@Json@@@std@@@std@@QEAAPEAVPathArgument@Json@@QEAV23@AEBV23@@Z
// 0xa79800 std::vector<Json::PathArgument>::_Emplace_reallocate<Json::PathArgument>
// CI hash: 0xa79800 ??$_Emplace_reallocate@VPathArgument@Json@@@?$vector@VPathArgument@Json@@V?$allocator@VPathArgument@Json@@@std@@@std@@QEAAPEAVPathArgument@Json@@QEAV23@$$QEAV23@@Z
// Adapted bodies: none
#include "Path_a794c0.h"

// Grows a full list of steps: gets a larger block, copies the given step into it and moves the old steps around it.
template Json::PathArgument* std::vector<Json::PathArgument>::_Emplace_reallocate<const Json::PathArgument&>(
    Json::PathArgument* const, const Json::PathArgument&);

// The same for a step that may be taken over.
template Json::PathArgument* std::vector<Json::PathArgument>::_Emplace_reallocate<Json::PathArgument>(
    Json::PathArgument* const, Json::PathArgument&&);
