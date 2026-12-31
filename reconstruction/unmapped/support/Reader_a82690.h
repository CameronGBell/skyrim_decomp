// Source exposure: mixed (pinned image and JsonCpp through Reader.h and Value_a7b1d0.h, and similarities to the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed reported after drafting).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: adapted from the numeric constructor pattern in Value_a7b1d0.h
// Json, Value, Int64, UInt64, initBasic, intValue, uintValue, value_, int_, uint_: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141492d30.cpp:230 resembles Reader::decodeNumber (similarity reported after drafting, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141492a20.cpp:230 resembles OurReader::decodeNumber, Value::Value (:60), Value::Value (:66) (similarity reported after drafting, CC0-1.0)
#pragma once

#include "Reader.h"
#include "Value_a7b1d0.h"

namespace Json {
// Construct a signed integer value without allocating storage.
inline Value::Value(Int64 value)
{
    initBasic(intValue);
    value_.int_ = value;
}

// Keep the full unsigned range when the token exceeds the signed cutoff.
inline Value::Value(UInt64 value)
{
    initBasic(uintValue);
    value_.uint_ = value;
}
}
