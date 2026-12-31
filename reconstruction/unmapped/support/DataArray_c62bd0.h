// Source exposure: binary-analysis (pinned image).
// Code origin: original reconstruction from the pinned image with accessor names following bshavok/hkDataObjectMember_c5acb0.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// DataArray_c62bd0, ArrayHandle_c62bd0, ObjectHandle_c62bd0, Member_c62bd0, Object_c62bd0: GUESS(low) STANDIN
// SetMember, GetType, SetArray, SetInt, SetReal, SetVector, SetObject, SetString, impl, AsArray, AsInt, AsReal, AsVec, AsObject, AsString, a_index, a_member: GUESS(low)
// kArray, kByte, kInt, kReal, kVector, kVectorPair, kMatrix, kTransform, kPointer, kStruct, kText, Kind, count, array, object, index: GUESS(low)
#pragma once

class DataArray_c62bd0;
class Object_c62bd0;

struct ArrayHandle_c62bd0
{
    ~ArrayHandle_c62bd0();  // callee at 0xc5b120
    DataArray_c62bd0* impl;  // 00
};

struct ObjectHandle_c62bd0
{
    ~ObjectHandle_c62bd0();  // callee at 0xc5aa10
    Object_c62bd0* impl;  // 00
};

class Member_c62bd0
{
public:
    int AsInt() const;                         // callee at 0xc5abd0
    float AsReal() const;                      // callee at 0xc5abf0
    const char* AsString() const;              // callee at 0xc5ac10
    ArrayHandle_c62bd0 AsArray() const;        // callee at 0xc5ac30
    ObjectHandle_c62bd0 AsObject() const;      // callee at 0xc5ac60
    const float* AsVec(int) const;             // callee at 0xc5ac90
};

class DataArray_c62bd0
{
public:
    enum Kind
    {
        kByte = 1,
        kInt = 2,
        kReal = 3,
        kVector = 4,
        kVectorPair = 5,
        kMatrix = 6,
        kTransform = 7,
        kPointer = 8,
        kStruct = 9,
        kText = 10,
        kArray = 0x20
    };

    virtual ~DataArray_c62bd0();
    virtual int GetType() const;
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void SetVector(int, const float*);
    virtual void Unk_0B();
    virtual void SetString(int, const char*);
    virtual void Unk_0D();
    virtual void SetReal(int, float);
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void SetInt(int, int);
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void SetObject(int, Object_c62bd0*);
    virtual void Unk_17();
    virtual void SetArray(int, DataArray_c62bd0*);

    // Keep the counted handle alive while passing its implementation.
    void SetArray(int index, const ArrayHandle_c62bd0& array)
    {
        SetArray(index, array.impl);
    }

    // Keep the object alive through the assignment.
    void SetObject(int index, const ObjectHandle_c62bd0& object)
    {
        SetObject(index, object.impl);
    }

    void SetMember(int a_index, const Member_c62bd0& a_member);
};
