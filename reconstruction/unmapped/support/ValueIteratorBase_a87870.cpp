// Source exposure: mixed (the pinned image listing and project JsonCpp units based on open-source-parsers/jsoncpp@9cb88d2c, MIT).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: key reconstructed from the pinned image and the declarations in Value.h, with the CZString helpers adapted from unmapped/support/Value_a7b340.cpp.
// 0xa87870 Json::ValueIteratorBase::key
// CI hash: 0xa87870 ?key@ValueIteratorBase@Json@@QEBA?AVValue@2@XZ
// Adapted bodies: CZString copy constructor, destructor, data and length via Value_a7b340.cpp from JsonCpp src/lib_json/json_value.cpp at 9cb88d2c (MIT). Value_a7b1d0.h supplies existing inline helpers.
// The body of key was reconstructed from the pinned listing and Value.h. It resembles JsonCpp src/lib_json/json_valueiterator.inl at 9cb88d2c (MIT), which was not read or adapted for key.
#include "ValueIteratorBase_a87870.h"

namespace Json
{
    // Return an array index or a member name with the corresponding ownership.
    Value ValueIteratorBase::key() const
    {
        const Value::CZString member = current_->first;
        if (member.data()) {
            if (member.isStaticString()) {
                return Value(StaticString(member.data()));
            }
            return Value(member.data(), member.data() + member.length());
        }
        return Value(member.index());
    }
}
