// Source exposure: mixed (the pinned image listing and shared declarations with CrashLogger PDB, symbol map, CommonLibSSE-NG and sibling names).
// Code origin: original reconstruction using shared project declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objc69610, Functionc69610, Memberc69610, SetLong, Arrayc69610, Resize, Streamc69610, Read, Objectc69610, Factoryc69610, Slot00, Slot01, Slot02, Slot03, Slot04, Create, ReadArray, ReadInt, ReadLong, ReadString, ReadObject, ReadMember, version, stream, factory, unk04, unk09, unk30, classes, member, info, object, array, data, index, count, value, values, n, i: GUESS(low) STANDIN
// hkDataObjectMember, MemberInfo, hkDataObjectImpl, DataArrayc66110, Node_cbd1f0: shared types labelled in their headers
#pragma once
#include "bshavok/hkDataObjectMember_c5acb0.h"
#include "bshavok/ClassResolver_cbd1f0.h"
#include "bshavok/FreeFunction_c66110.h"

// Derived views supply the extra operations of the existing handles.
// Their inheritance describes reuse here, not a recovered hierarchy.
struct Memberc69610 : hkDataObjectMember
{
    void SetLong(std::int64_t);  // callee at 0xc5aaa0
};

struct Arrayc69610 : DataArrayc66110
{
    explicit Arrayc69610(void*);  // callee at 0xc5b100
    void Resize(int);  // callee at 0xc5b180
};

struct Streamc69610
{
    void Read(void*, int, int);  // callee at 0xcc05c0
};

// A counted handle with a const implementation as exposed by hkDataObjectMember.
// The shared hkDataObjectImpl_c5bbc0.h declares a conflicting hkDataObjectImpl.
struct Objectc69610
{
    explicit Objectc69610(const hkDataObjectImpl*);  // callee at 0xc5a8f0
    ~Objectc69610();  // callee at 0xc5aa10
    const hkDataObjectImpl* object;
};

struct Factoryc69610
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void* Create(const Objectc69610&, const MemberInfo&);
};

struct Objc69610
{
    void ReadArray(Arrayc69610&, int);  // callee at 0xc68df0
    int ReadInt();  // callee at 0xc68470
    std::int64_t ReadLong();  // callee at 0xc68680
    const char* ReadString();  // callee at 0xc6a500
    Node_cbd1f0 ReadObject(int, const void*);  // callee at 0xc69c20
    void ReadMember(hkDataObjectMember);  // callee at 0xc68880
    void Functionc69610(Memberc69610& member, const MemberInfo& info);

    int version;
    unsigned unk04;
    Streamc69610 stream;
    unsigned char unk09[0x1F];
    Factoryc69610* factory;
    std::uint64_t unk30;
    const void** classes;
};
static_assert(offsetof(Objc69610, factory) == 0x28, "array factory offset");
static_assert(offsetof(Objc69610, classes) == 0x38, "class table offset");
