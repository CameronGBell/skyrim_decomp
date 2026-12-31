// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandle_2e7400.h; sibling/symbol declarations via bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there; BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandle_2e7400.h, labelled there
// Function783ae0, TestBit_783ae0, NiAVObject_783ae0, FilterInfo_783ae0, RefCounted_783ae0, PenetrationUtil_783ae0, PenetrationUtilPtr_783ae0, FormBase_783ae0, Actor_783ae0, ActorSmartPtr_783ae0, HandleArray_783ae0, ProcessLists_783ae0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../skyrim_shared/refs/BSPointerHandle_2e7400.h"

inline bool TestBit_783ae0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

struct NiAVObject_783ae0;

struct FilterInfo_783ae0
{
    explicit FilterInfo_783ae0(std::uint32_t a_value) : value(a_value) {}

    std::uint16_t GetGroup() const { return static_cast<std::uint16_t>(value >> 16); }

    std::uint32_t value;
};
static_assert(sizeof(FilterInfo_783ae0) == 0x04, "FilterInfo_783ae0 size");

class RefCounted_783ae0
{
public:
    virtual ~RefCounted_783ae0();

    long          refCount08;
    std::uint32_t unk0C;
};
static_assert(offsetof(RefCounted_783ae0, refCount08) == 0x08, "RefCounted_783ae0::refCount08 offset");

class PenetrationUtil_783ae0 : public RefCounted_783ae0
{
public:
    ~PenetrationUtil_783ae0() override;

    void UpdatePenetration(NiAVObject_783ae0* a_root, std::uint32_t a_group);
    void ApplyPenetration();

    std::uint8_t unk10[0x30];
    bool         active40;
};
static_assert(offsetof(PenetrationUtil_783ae0, active40) == 0x40, "PenetrationUtil_783ae0::active40 offset");

class PenetrationUtilPtr_783ae0
{
public:
    PenetrationUtilPtr_783ae0() : ptr(nullptr) {}

    ~PenetrationUtilPtr_783ae0()
    {
        PenetrationUtil_783ae0* const object = ptr;
        if (object) {
            // refCount08 is updated atomically across threads
            if (_InterlockedDecrement(&object->refCount08) == 0) {
                delete object;
            }
        }
    }

    PenetrationUtil_783ae0* operator->() const { return ptr; }

    PenetrationUtil_783ae0* ptr;
};

class FormBase_783ae0
{
public:
    virtual ~FormBase_783ae0();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void VFunc25();
    virtual void VFunc26();
    virtual void VFunc27();
    virtual void VFunc28();
    virtual void VFunc29();
    virtual void VFunc2A();
    virtual void VFunc2B();
    virtual void VFunc2C();
    virtual void VFunc2D();
    virtual void VFunc2E();
    virtual void VFunc2F();
    virtual void VFunc30();
    virtual void VFunc31();
    virtual void VFunc32();
    virtual void VFunc33();
    virtual void VFunc34();
    virtual void VFunc35();
    virtual void VFunc36();
    virtual void VFunc37();
    virtual void VFunc38();
    virtual void VFunc39();
    virtual void VFunc3A();
    virtual void VFunc3B();
    virtual void VFunc3C();
    virtual void VFunc3D();
    virtual void VFunc3E();
    virtual void VFunc3F();
    virtual void VFunc40();
    virtual void VFunc41();
    virtual void VFunc42();
    virtual void VFunc43();
    virtual void VFunc44();
    virtual void VFunc45();
    virtual void VFunc46();
    virtual void VFunc47();
    virtual void VFunc48();
    virtual void VFunc49();
    virtual void VFunc4A();
    virtual void VFunc4B();
    virtual void VFunc4C();
    virtual void VFunc4D();
    virtual void VFunc4E();
    virtual void VFunc4F();
    virtual void VFunc50();
    virtual void VFunc51();
    virtual void VFunc52();
    virtual void VFunc53();
    virtual void VFunc54();
    virtual void VFunc55();
    virtual void VFunc56();
    virtual void VFunc57();
    virtual void VFunc58();
    virtual void VFunc59();
    virtual void VFunc5A();
    virtual void VFunc5B();
    virtual void VFunc5C();
    virtual void VFunc5D();
    virtual void VFunc5E();
    virtual void VFunc5F();
    virtual void VFunc60();
    virtual void VFunc61();
    virtual void VFunc62();
    virtual void VFunc63();
    virtual void VFunc64();
    virtual void VFunc65();
    virtual void VFunc66();
    virtual void VFunc67();
    virtual void VFunc68();
    virtual void VFunc69();
    virtual void VFunc6A();
    virtual void VFunc6B();
    virtual void VFunc6C();
    virtual void VFunc6D();
    virtual void VFunc6E();
    virtual void VFunc6F();
    virtual NiAVObject_783ae0* Get3D2();  // slot 0x70 (offset 0x380)

    std::uint64_t unk08;
    std::uint32_t formFlags10;
    std::uint32_t formID14;
    std::uint64_t unk18;
};
static_assert(sizeof(FormBase_783ae0) == 0x20, "FormBase_783ae0 size");
static_assert(offsetof(FormBase_783ae0, formFlags10) == 0x10, "FormBase_783ae0::formFlags10 offset");

class Actor_783ae0 : public FormBase_783ae0, public BSHandleRefObject
{
public:
    ~Actor_783ae0() override;

    bool              GetPenetrationUtil(PenetrationUtilPtr_783ae0& a_out);
    FilterInfo_783ae0 GetCollisionFilterInfo();
};
static_assert(offsetof(Actor_783ae0, refCount) == 0x28, "Actor_783ae0::refCount offset");

using ActorSmartPtr_783ae0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_783ae0>>;

struct HandleArray_783ae0
{
    BSPointerHandle<Actor_783ae0>* data;
    std::uint32_t                  capacity;
    std::uint32_t                  unk0C;
    std::uint32_t                  size;
};
static_assert(offsetof(HandleArray_783ae0, size) == 0x10, "HandleArray_783ae0::size offset");

struct ProcessLists_783ae0
{
    std::uint8_t       unk00[0x30];
    HandleArray_783ae0 actors30;
};
static_assert(offsetof(ProcessLists_783ae0, actors30) == 0x30, "ProcessLists_783ae0::actors30 offset");

void Function783ae0(ProcessLists_783ae0* a_self);  // compared: 0x783ae0
