// Source exposure: mixed (community declarations; CrashLogger PDB names; f4_decomp sibling; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor, BSAnimationGraphManager, IAnimationGraphManagerHolder, BSTSmartPointer, IVirtualMachine: EXE_RTTI
// WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// IAnimationGraphManagerHolder::GetAnimationGraphManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::SetSubGraphFloatVariable, BSFixedStringCI, SetSubGraphFloatVarRequest, BSAnimationGraphManager::Functiona0b040, BSAnimationGraphManager::refCount, kText19957d8, Slot00, Slot01, animGraphHolder, ptr, name, value, unk0C, unk00: GUESS(low) STANDIN
// Observed offsets: Actor::animGraphHolder (0x38), BSAnimationGraphManager::refCount (0x08), SetSubGraphFloatVarRequest::name (0x00), SetSubGraphFloatVarRequest::value (0x08), SetSubGraphFloatVarRequest::unk0C (0x0C)
// BSFixedString: EXE_RTTI; declared in the included bscore/BSFixedString.h
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../bscore/BSFixedString.h"

namespace BSScript
{
    class IVirtualMachine;
}

static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class BSFixedStringCI : public BSFixedString
{
public:
    BSFixedStringCI() : BSFixedString() {}
    BSFixedStringCI(const BSFixedString& a_rhs) : BSFixedString(a_rhs) {}
};
static_assert(sizeof(BSFixedStringCI) == 0x8, "BSFixedStringCI size");

struct SetSubGraphFloatVarRequest
{
    BSFixedStringCI name;   // 00
    float           value;  // 08
    bool            unk0C;  // 0C

    SetSubGraphFloatVarRequest(const BSFixedStringCI& a_name, float a_value, bool a_unk0C)
        : name(a_name), value(a_value), unk0C(a_unk0C)
    {}
};
static_assert(offsetof(SetSubGraphFloatVarRequest, value) == 0x08, "SetSubGraphFloatVarRequest::value offset");
static_assert(offsetof(SetSubGraphFloatVarRequest, unk0C) == 0x0C, "SetSubGraphFloatVarRequest::unk0C offset");
static_assert(sizeof(SetSubGraphFloatVarRequest) == 0x10, "SetSubGraphFloatVarRequest size");

class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();

    void Functiona0b040(const SetSubGraphFloatVarRequest& a_req);  // callee at 0xa0b040

    // volatile: atomic refcount for _InterlockedExchangeAdd
    volatile long refCount;  // 08
};
static_assert(offsetof(BSAnimationGraphManager, refCount) == 0x08, "BSAnimationGraphManager::refCount offset");

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}

    ~BSTSmartPointer()
    {
        T* obj = ptr;
        // atomic reference count decrement on smart-pointer release
        if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
            delete obj;
        }
    }

    T* ptr;  // 00
};
static_assert(sizeof(BSTSmartPointer<BSAnimationGraphManager>) == 0x8, "BSTSmartPointer size");

class IAnimationGraphManagerHolder
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual bool GetAnimationGraphManager(BSTSmartPointer<BSAnimationGraphManager>& a_out) const;  // 02
};

class Actor
{
public:
    static void SetSubGraphFloatVariable(
        BSScript::IVirtualMachine* a_vm,
        std::uint32_t              a_stackId,
        Actor*                     a_self,
        const BSFixedString&       a_varName,
        float                      a_value);  // compared: 0xa02ba0

    std::uint8_t                 unk00[0x38];      // 00
    IAnimationGraphManagerHolder animGraphHolder;  // 38
};
static_assert(offsetof(Actor, animGraphHolder) == 0x38, "Actor::animGraphHolder offset");

extern const char kText19957d8[];

void WritePapyrusLog(Actor* a_actor, const char* a_text, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, std::uint32_t a_severity);  // callee at 0x9cf6e0
