// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
// CombatObject, DeleteThis, IncRefCount, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatTargetLocationSearchResult, Function85a9d0, unk00, unk10, unk18, sub_855090: GUESS(low); the base subobject at 0x00 and the two held pointers at 0x10 and 0x18 follow CombatTargetLocationSearchResult_85a990.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../../../gamebryo/nimain/NiPointer.h"

class CombatObject
{
public:
    virtual ~CombatObject();  // 00
    // 01
    virtual void DeleteThis();

    // the count is shared between threads, so it changes atomically
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    void DecRefCount()
    {
        // the count is shared between threads, so it changes atomically
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    volatile long refCount;  // 08
    std::uint32_t pad0C;
};

class CombatTargetLocationSearchResult
{
public:
    void Function85a9d0(void* a_arg1, void* a_arg2);

    std::uint8_t unk00[0x10];         // 00
    NiPointer<CombatObject> unk10;   // 10
    NiPointer<CombatObject> unk18;   // 18
};
static_assert(offsetof(CombatTargetLocationSearchResult, unk10) == 0x10, "first held pointer");
static_assert(offsetof(CombatTargetLocationSearchResult, unk18) == 0x18, "second held pointer");

CombatObject* sub_855090(void* a_source);
