// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ObjectImpl_c6a630, ArrayImpl_c6a630, TagfileTest_c6a630, Element_c6a630, Member_c6a630, Object_c6a630, Array_c6a630: GUESS(low) STANDIN; tagfile writer and the handles used by its two value tests
// HasElementValue, HasMemberValue, GetType, AsInt, AsReal, AsString, AsArray, AsObject, IsNull, GetSize, impl, a_value: GUESS(low); by the conversions and tests, following bshavok/XmlRealArrayReader_c6f280.h and hkDataObjectMember_c5acb0.h
// kNone, kByte, kInteger, kReal, kVector, kTuple, kMatrix, kObject, kStruct, kString, kArray: GUESS(low); grouped by the conversion used for each kind
#pragma once

struct Object_c6a630
{
    ~Object_c6a630();    // callee at 0xc5aa10
    int IsNull() const;  // callee at 0xc5ae30

    class ObjectImpl_c6a630* impl;  // 00
};

struct Array_c6a630
{
    ~Array_c6a630();      // callee at 0xc5b120
    int GetSize() const;  // callee at 0xc5b160

    class ArrayImpl_c6a630* impl;  // 00
};

struct Element_c6a630
{
    int GetType() const;             // callee at 0xc5b0d0
    int AsInt() const;               // callee at 0xc5afb0
    float AsReal() const;            // callee at 0xc5aff0
    Object_c6a630 AsObject() const;  // callee at 0xc5b010
    Array_c6a630 AsArray() const;    // callee at 0xc5b050
    const char* AsString() const;    // callee at 0xc5b090
};

struct Member_c6a630
{
    int GetType() const;             // callee at 0xc5acb0
    int AsInt() const;               // callee at 0xc5abd0
    float AsReal() const;            // callee at 0xc5abf0
    Object_c6a630 AsObject() const;  // callee at 0xc5ac60
    Array_c6a630 AsArray() const;    // callee at 0xc5ac30
    const char* AsString() const;    // callee at 0xc5ac10
};

class TagfileTest_c6a630
{
public:
    enum
    {
        kNone = 0,
        kByte = 1,
        kInteger = 2,
        kReal = 3,
        kVector = 4,
        kTuple = 6,
        kMatrix = 7,
        kObject = 8,
        kStruct = 9,
        kString = 10,
        kArray = 16
    };

    int HasElementValue(const Element_c6a630& a_value) const;
    int HasMemberValue(const Member_c6a630& a_value) const;
};
