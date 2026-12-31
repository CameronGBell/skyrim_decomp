// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// BGSAttackDataForm, BGSAttackDataForm::CopyComponent: CRASHLOGGER_PDB(59818@2026.10.24)
// AttackDataMap, RefCountedPtr, attackMap, rhs: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>
#include "../../../declarations/BaseFormComponent.h"

class AttackDataMap
{
public:
    virtual ~AttackDataMap();
    virtual void DeleteThis();

    void IncRef()
    {
        // Atomically increment the intrusive reference count for shared ownership.
        _InterlockedIncrement(&refCount);
    }

    void DecRef()
    {
        // Atomically decrement the intrusive reference count and destroy on zero.
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            DeleteThis();
        }
    }

    volatile long refCount;  // 0x08
};

template <class T>
struct RefCountedPtr
{
    RefCountedPtr& operator=(T* next)
    {
        if (ptr != next) {
            T* prev = ptr;
            if (next) {
                next->IncRef();
            }
            ptr = next;
            if (prev) {
                prev->DecRef();
            }
        }
        return *this;
    }

    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 0x00
};

class BGSAttackDataForm : public BaseFormComponent
{
public:
    virtual ~BGSAttackDataForm();
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void CopyComponent(BaseFormComponent* rhs);

    RefCountedPtr<AttackDataMap> attackMap;  // 0x08
};
