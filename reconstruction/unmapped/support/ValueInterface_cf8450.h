// Source exposure: mixed (the pinned image listing and the sources credited in the included headers).
// Code origin: adapted from this project’s ValueInterface_cf8510 unit at 41e2695adf (CC0-1.0) using the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StringValue_cf8450, TextField_cf8450, ValueInterface_cf8450: GUESS(low) STANDIN; adjacent setter with a distinct value type
// SetText, SetString, SetMember, a_text, a_data, a_name, a_value, a_isDisplayObject, a_isHTML, owner, type, text, kString, kTextFieldType, character: GUESS(low)
#pragma once

#include "ValueInterface_cf8510.h"

struct StringValue_cf8450
{
    static constexpr std::uint32_t kString = 4;

    // Hold a borrowed string for the duration of the member assignment.
    explicit StringValue_cf8450(const char* a_text) : owner(nullptr), type(kString), text(a_text) {}

    GFxValue::ObjectInterface* owner;  // 00
    std::uint32_t type;                // 08
    const char* text;                  // 10
};

class TextField_cf8450 : public EditableField_cf8510
{
public:
    virtual void SetString(const char* a_text, bool a_isHTML);  // 5D
};

class ValueInterface_cf8450 : public GFxValue::ObjectInterface
{
public:
    bool SetMember(void* a_data, const char* a_name, const StringValue_cf8450& a_value, bool a_isDisplayObject) const;  // callee at 0xcf8350
    bool SetText(void* a_data, const char* a_text, bool a_isHTML) const;
};
