// Source exposure: mixed (community names and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingRequestAdapter, CombatPathingRequestAdapter::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatPathingRequest_8ef190, PathingTarget_8ef190, SmartPtr_8ef190: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class CombatPathingRequest_8ef190
{
public:
    CombatPathingRequest_8ef190();
    virtual ~CombatPathingRequest_8ef190();

    std::uint8_t unk08[0x110];  // 08
};
static_assert(sizeof(CombatPathingRequest_8ef190) == 0x118, "CombatPathingRequest_8ef190 size");

class PathingTarget_8ef190
{
public:
    virtual ~PathingTarget_8ef190();
    void RegisterAdapter(class CombatPathingRequestAdapter* a_adapter);

    std::int32_t refCount08;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(offsetof(PathingTarget_8ef190, refCount08) == 0x08, "PathingTarget_8ef190::refCount08 offset");

class SmartPtr_8ef190
{
public:
    SmartPtr_8ef190()
        : ptr(nullptr)
    {
    }

    explicit SmartPtr_8ef190(PathingTarget_8ef190* a_ptr)
        : ptr(a_ptr)
    {
        if (ptr) {
            // Atomically increment the intrusive reference count on acquisition.
            _InterlockedIncrement(reinterpret_cast<long*>(&ptr->refCount08));
        }
    }

    ~SmartPtr_8ef190()
    {
        if (ptr) {
            // Atomically decrement the intrusive reference count on release.
            if (_InterlockedDecrement(reinterpret_cast<long*>(&ptr->refCount08)) == 0) {
                delete ptr;
            }
        }
    }

    SmartPtr_8ef190& operator=(const SmartPtr_8ef190& a_other)
    {
        PathingTarget_8ef190* old = ptr;
        if (a_other.ptr != old) {
            if (a_other.ptr) {
                // Atomically increment the intrusive reference count before storing.
                _InterlockedIncrement(reinterpret_cast<long*>(&a_other.ptr->refCount08));
            }
            ptr = a_other.ptr;
            if (old) {
                // Atomically decrement the old intrusive reference count on replacement.
                if (_InterlockedDecrement(reinterpret_cast<long*>(&old->refCount08)) == 0) {
                    delete old;
                }
            }
        }
        return *this;
    }

    PathingTarget_8ef190* ptr;  // 00
};
static_assert(sizeof(SmartPtr_8ef190) == 0x08, "SmartPtr_8ef190 size");

class CombatPathingRequestAdapter : public CombatPathingRequest_8ef190
{
public:
    explicit CombatPathingRequestAdapter(PathingTarget_8ef190* a_target);  // compared: 0x8ef190

    SmartPtr_8ef190 target118;  // 118
};
static_assert(offsetof(CombatPathingRequestAdapter, target118) == 0x118, "CombatPathingRequestAdapter::target118 offset");
