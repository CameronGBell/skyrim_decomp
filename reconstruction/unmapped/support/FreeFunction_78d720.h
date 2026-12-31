// Source exposure: mixed (binary-analysis; community declarations through skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: original reconstruction from the pinned image listing; handle lookup from skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Function78d720, ReadWriteLock_78d720, ReadLockGuard_78d720, Self_78d720, SmartPtr_78d720, ExtraDataList_78d720, FormBase_78d720, Ref_78d720: GUESS(low)
#pragma once

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct ReadWriteLock_78d720
{
    void LockForRead();  // callee at 0xce3250
    void UnlockForRead();  // callee at 0xce3510

    std::uint32_t writerThread00;
    std::uint32_t lockCount04;
};

struct ReadLockGuard_78d720
{
    explicit ReadLockGuard_78d720(ReadWriteLock_78d720& a_lock) : lock00(&a_lock)
    {
        lock00->LockForRead();
    }

    ~ReadLockGuard_78d720()
    {
        if (lock00) {
            lock00->UnlockForRead();
        }
    }

    ReadWriteLock_78d720* lock00;
};

struct Self_78d720;

struct SmartPtr_78d720
{
    SmartPtr_78d720() : ptr00(nullptr) {}
    explicit SmartPtr_78d720(Self_78d720* a_ptr);
    ~SmartPtr_78d720();

    Self_78d720* ptr00;
};

struct Ref_78d720;

struct Self_78d720
{
    virtual ~Self_78d720();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void OnAttached(SmartPtr_78d720* a_selfPtr);  // slot 6 (+0x30)

    void Detach(bool a_flag);  // callee at 0x78d610

    long refCount08;
    std::uint32_t unk0C;
    std::uint32_t unk10;
    BSPointerHandle<Ref_78d720> handle14;
};

static_assert(offsetof(Self_78d720, refCount08) == 0x08, "refCount08 offset");
static_assert(offsetof(Self_78d720, handle14) == 0x14, "handle14 offset");

inline SmartPtr_78d720::SmartPtr_78d720(Self_78d720* a_ptr) : ptr00(a_ptr)
{
    if (ptr00) {
        // Atomically increment intrusive object reference count.
        _InterlockedIncrement(&ptr00->refCount08);
    }
}

inline SmartPtr_78d720::~SmartPtr_78d720()
{
    Self_78d720* ptr = ptr00;
    if (ptr) {
        // Atomically decrement intrusive object reference count.
        if (_InterlockedExchangeAdd(&ptr->refCount08, -1) == 1) {
            delete ptr;
        }
    }
}

struct ExtraDataList_78d720
{
    bool HasType(std::uint32_t a_type) const;  // callee at 0x1573e0
    void SetExtraObject(SmartPtr_78d720* a_ptr);  // callee at 0x1739a0

    bool HasTypeLocked(std::uint32_t a_type)
    {
        ReadLockGuard_78d720 guard(lock18);
        return HasType(a_type);
    }

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    ReadWriteLock_78d720 lock18;
};

static_assert(offsetof(ExtraDataList_78d720, lock18) == 0x18, "lock18 offset");

struct FormBase_78d720
{
    virtual ~FormBase_78d720();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void MarkChanged(std::uint32_t a_flags);  // slot 10 (+0x50)

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};

static_assert(sizeof(FormBase_78d720) == 0x20, "FormBase_78d720 size");

struct Ref_78d720 : public FormBase_78d720, public BSHandleRefObject
{
    void GetExtraObject(SmartPtr_78d720* a_out);  // callee at 0x2e6710

    std::uint8_t unk30[0x40];
    ExtraDataList_78d720 extraList70;
};

static_assert(offsetof(Ref_78d720, extraList70) == 0x70, "extraList70 offset");

void Function78d720(Self_78d720* a_self, bool a_flag);  // compared: 0x78d720
