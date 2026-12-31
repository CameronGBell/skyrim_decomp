// Source exposure: mixed (pinned image listing, project TagfileTest_c6a630 and CrashLogger size information).
// Code origin: adapted from unmapped/support/TagfileTest_c6a630.cpp and .h at 6b6d607a (CC0-1.0), with recursive tuple handling.
// SPDX-License-Identifier: CC0-1.0
// XmlMember_c6fe10, HasXmlMemberValue, a_value, GetType, AsArray, AsReal, AsInt, AsString, AsObject: GUESS(low) STANDIN; member handle and tests from the conversions
#pragma once

#include "FreeFunction_c6fc70.h"

struct XmlMember_c6fe10
{
    int GetType() const;             // callee at 0xc5acb0
    int AsInt() const;               // callee at 0xc5abd0
    float AsReal() const;            // callee at 0xc5abf0
    Object_c6a630 AsObject() const;  // callee at 0xc5ac60
    XmlArray_c6fc70 AsArray() const; // callee at 0xc5ac30
    const char* AsString() const;    // callee at 0xc5ac10
};

int HasXmlMemberValue(const XmlMember_c6fe10& a_value);
