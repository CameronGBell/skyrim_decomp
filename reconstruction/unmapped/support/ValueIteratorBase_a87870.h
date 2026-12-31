// Source exposure: mixed (the pinned image listing and project JsonCpp units based on open-source-parsers/jsoncpp@9cb88d2c, MIT, and similarities to the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed reported after drafting).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Code origin: key reconstructed from the pinned image and the declarations in Value.h, with the CZString helpers adapted from unmapped/support/Value_a7b340.cpp.
// Json, ValueIteratorBase, key, Value, CZString, data, isStaticString, length, StaticString, UInt, index, initBasic: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT); declarations through Value.h
// cstr_, policy_, storage_, noDuplication, duplicate, length_, index_, current_, value_, string_, uint_, stringValue, uintValue, duplicateStringValue, duplicateAndPrefixStringValue, releaseStringValue: from Value.h, labelled there
// other, beginValue, endValue, value, member: GUESS(low); the copied key and value constructor arguments
// Adapted bodies: CZString copy constructor, destructor, data and length after unmapped/support/Value_a7b340.cpp, JsonCpp src/lib_json/json_value.cpp at 9cb88d2c (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141498920.cpp:1970 resembles ValueIteratorBase::key, CZString::CZString (:1908), Value::Value (:1964), Value::Value (:1958) (similarity reported after drafting, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1414840a0.cpp:79 resembles CZString::~CZString (similarity reported after drafting, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141492a20.cpp:66 resembles Value::Value (similarity reported after drafting, CC0-1.0)
#pragma once

#include "Value.h"
#include "Value_a7b1d0.h"

namespace Json
{
    // Copy the member name if the key owns its text or requests a copy.
    inline Value::CZString::CZString(const CZString& other)
        : cstr_(other.storage_.policy_ != noDuplication && other.cstr_
              ? duplicateStringValue(other.cstr_, other.storage_.length_)
              : other.cstr_)
    {
        storage_.policy_ = other.cstr_
            ? (other.storage_.policy_ == noDuplication ? noDuplication : duplicate)
            : other.storage_.policy_;
        storage_.length_ = other.storage_.length_;
    }

    // Release only a name owned by this key.
    inline Value::CZString::~CZString()
    {
        if (cstr_ && storage_.policy_ == duplicate) {
            releaseStringValue(const_cast<char*>(cstr_));
        }
    }

    // Numeric keys have no name.
    inline const char* Value::CZString::data() const { return cstr_; }

    // Number of characters in the key.
    inline unsigned Value::CZString::length() const { return storage_.length_; }

    // A static key may be shared with the result.
    inline bool Value::CZString::isStaticString() const { return storage_.policy_ == noDuplication; }

    // Keep a reference to a static string.
    inline Value::Value(const StaticString& value)
    {
        initBasic(stringValue);
        value_.string_ = const_cast<char*>(value.c_str());
    }

    // Store an owned copy of the character range.
    inline Value::Value(const char* beginValue, const char* endValue)
    {
        initBasic(stringValue, true);
        value_.string_ = duplicateAndPrefixStringValue(beginValue, static_cast<unsigned>(endValue - beginValue));
    }

    // Store an unsigned integer.
    inline Value::Value(UInt value)
    {
        initBasic(uintValue);
        value_.uint_ = value;
    }
}
