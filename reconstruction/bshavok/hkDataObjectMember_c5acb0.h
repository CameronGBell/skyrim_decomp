// Source exposure: mixed (the pinned image listing; through bshavok/FreeFunction_c750a0.h, names of the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataClassImpl, hkDataObjectImpl: EXE_RTTI STANDIN; only what these functions need is declared
// name, owner, type, unk18, size, unk28, Unk00, Unk01, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, GetMemberInfo, FindMember, GetClass, hkDataObjectMember, GetType, object: GUESS(low); offsets and sizes are from the listing
// MemberInfo: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkDataClassImpl (hkDataRefCounted); hkDataObjectImpl (hkDataRefCounted)
// AsInt, AsReal, AsVec, AsObject, AsString, SetInt, SetReal, SetVector, SetObject, SetString: GUESS(low)
// Node_cbd1f0: from ClassResolver_cbd1f0.h, labelled there
// getName: from bshavok/FreeFunction_c750a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

struct MemberInfo
{
    // Nothing known yet.
    MemberInfo() :
        name(nullptr),
        owner(nullptr),
        type(0),
        unk18(nullptr),
        size(0),
        unk28(nullptr)
    {}
    const char*  name;   // 00
    const void*  owner;  // 08
    std::int32_t type;   // 10
    const void*  unk18;  // 18
    std::int32_t size;   // 20
    const void*  unk28;  // 28
};
class hkDataClassImpl
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual const char* getName() const;  // 02
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void         GetMemberInfo(std::int32_t a_index, MemberInfo& a_out) const;
    virtual std::int32_t FindMember(const char* a_name) const;
};
class hkDataObjectImpl
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual const hkDataClassImpl* GetClass() const;
};
struct Node_cbd1f0;
// Arrayc6cf30, AsArray, GetObject: GUESS(low); DataObject_c6d670 from TagfileWriter_c6d670.h
struct Arrayc6cf30;
class DataObject_c6d670;

class hkDataObjectMember
{
public:
    Arrayc6cf30 AsArray() const;        // callee at 0xc5ac30
    // Same conversion as AsObject, returning the tagfile writer's handle type.
    DataObject_c6d670 GetObject() const; // callee at 0xc5ac60
    std::int32_t GetType() const;
    std::int32_t AsInt() const;                         // callee at 0xc5abd0
    float        AsReal() const;                        // callee at 0xc5abf0
    const float* AsVec(std::int32_t) const;             // callee at 0xc5ac90
    Node_cbd1f0  AsObject() const;                      // callee at 0xc5ac60
    const char*  AsString() const;                      // callee at 0xc5ac10
    void         SetInt(std::int32_t);                  // callee at 0xc5aa80
    void         SetReal(float);                        // callee at 0xc5aac0
    void         SetVector(const float*, std::int32_t);  // callee at 0xc5ad30
    void         SetObject(const Node_cbd1f0&);         // callee at 0xc5ab70
    void         SetString(const char*);                // callee at 0xc5ab30

    const hkDataObjectImpl* object;  // 00
    const char*             name;    // 08
};
