// Source exposure: mixed (pinned image listing, project TagfileTest_c6a630 and CrashLogger size information).
// Code origin: adapted from unmapped/support/TagfileTest_c6a630.cpp and .h at 6b6d607a (CC0-1.0), with recursive tuple handling.
// SPDX-License-Identifier: CC0-1.0
// XmlElement_c6fc70, XmlArray_c6fc70, array, index, impl, GetElement, a_index: GUESS(low) STANDIN; element and array handles from the accessors
// HasXmlElementValue, a_value, kTupleFlag, GetType, AsArray, AsReal, AsInt, AsString, AsObject, GetSize: GUESS(low); by conversion and recursive traversal
#pragma once

#include "TagfileTest_c6a630.h"

struct XmlArray_c6fc70;

// One array element, following bshavok/XmlRealArrayReader_c6f280.h (CC0-1.0).
struct XmlElement_c6fc70
{
    int GetType() const;             // callee at 0xc5b0d0
    int AsInt() const;               // callee at 0xc5afb0
    float AsReal() const;            // callee at 0xc5aff0
    Object_c6a630 AsObject() const;  // callee at 0xc5b010
    XmlArray_c6fc70 AsArray() const; // callee at 0xc5b050
    const char* AsString() const;    // callee at 0xc5b090

    ArrayImpl_c6a630* array;  // 00
    int index;                // 08
};

struct XmlArray_c6fc70
{
    ~XmlArray_c6fc70();  // callee at 0xc5b120
    int GetSize() const;  // callee at 0xc5b160
    XmlElement_c6fc70 GetElement(int a_index);  // callee at 0xc5b1a0

    ArrayImpl_c6a630* impl;  // 00
};

constexpr int kTupleFlag = 0x20;
int HasXmlElementValue(const XmlElement_c6fc70& a_value);
