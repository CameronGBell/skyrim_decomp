// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class split follows the CrashLogger PDB type of Hazard and the vtable stores the listing shows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Hazard, Hazard::dtor_deleting, TESObjectREFR, TESForm: CRASHLOGGER_PDB(59818@2026.10.24)
// BSHandleRefObject, BSTEventSink: CRASHLOGGER_PDB(59818@2026.10.24) OBSERVED; subobject offsets 0x20, 0x30 and 0x38 read from the listing
// IAnimationGraphManagerHolder: EXE_RTTI STANDIN; through gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h
// NiPointer, NiRefObject, IncRefCount, DecRefCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// memberA0, ptrC8: GUESS(low) OBSERVED; member offsets 0xa0 and 0xc8 and the 0xe0 allocation size read from the listing
// unk40, unk58, unkA8, unkD0, gap0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"

// Partial stand-in, open R1 work: this unit declares only what the destructor touches; other units declare other parts.
class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "form base size");

// Partial stand-in, open R1 work: the handle-bearing base at 0x20 of the object.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();

    volatile long refCount;  // 08
    std::uint32_t gap0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "handle base size");

// Partial stand-in, open R1 work: the event sink at 0x30 of the object.
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};
static_assert(sizeof(BSTEventSink) == 0x8, "sink base size");

static_assert(sizeof(IAnimationGraphManagerHolder) == 0x8, "holder base size");

// Partial stand-in, open R1 work: the counted object the pointer at 0xc8 owns.
class NiRefObject
{
public:
    virtual ~NiRefObject();
    // 01
    virtual void DeleteThis();

    // the count is shared between threads, so it changes atomically
    bool DecRefCount();

    // 08
    volatile long useCount;
    std::uint32_t gap0C;
};

// The counted pointer at 0xc8: releases its object when it dies.
template <class T>
class NiPointer
{
public:
    ~NiPointer();

    T* held;  // 00
};

// Partial stand-in, open R1 work: the member at 0xa0 whose destructor the deleting destructor calls.
class MemberA0
{
public:
    ~MemberA0();

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(MemberA0) == 0x8, "0xa0 member size");

class TESObjectREFR : public TESForm,
                      public BSHandleRefObject,
                      public BSTEventSink,
                      public IAnimationGraphManagerHolder
{
public:
    ~TESObjectREFR() override;

    std::uint8_t unk40[0x18];  // 40
};

class Hazard : public TESObjectREFR
{
public:
    ~Hazard() override;

    std::uint8_t unk58[0x48];      // 58
    MemberA0 memberA0;            // A0
    std::uint8_t unkA8[0x20];      // A8
    NiPointer<NiRefObject> ptrC8;  // C8
    std::uint8_t unkD0[0x10];      // D0
};
static_assert(offsetof(Hazard, memberA0) == 0xA0, "memberA0 offset");
static_assert(offsetof(Hazard, ptrC8) == 0xC8, "ptrC8 offset");
static_assert(sizeof(Hazard) == 0xE0, "Hazard size");
