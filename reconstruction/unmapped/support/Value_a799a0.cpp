// Source exposure: mixed (pinned image and project JsonCpp adaptation at 9cb88d2c, MIT, public Fallout 4 sibling named only by the origin check).
// Code origin: standard library instantiation with the JsonCpp comparison adapted in the header.
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// 0xa799a0 std::_Tree<>::_Eqrange<>
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// CI hash: 0xa799a0 ??$_Eqrange@VCZString@Value@Json@@@?$_Tree@V?$_Tmap_traits@VCZString@Value@Json@@V23@U?$less@VCZString@Value@Json@@@std@@V?$allocator@U?$pair@$$CBVCZString@Value@Json@@V23@@std@@@5@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVCZString@Value@Json@@V23@@std@@@std@@@std@@@std@@V12@@1@AEBVCZString@Value@Json@@@Z
#include "Value_a799a0.h"

using JsonTreeA799a0 = Json::Value::ObjectValues::_Mybase;
using JsonKeyA799a0 = Json::Value::ObjectValues::key_type;

// Find the bounds of entries with this object key.
template std::pair<JsonTreeA799a0::const_iterator, JsonTreeA799a0::const_iterator>
JsonTreeA799a0::_Eqrange<JsonKeyA799a0>(const JsonKeyA799a0&) const;
