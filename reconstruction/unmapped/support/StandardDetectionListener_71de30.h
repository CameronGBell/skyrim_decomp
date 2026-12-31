// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// StandardDetectionListener: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Request71de30: STANDIN GUESS(low)
// StandardDetectionListener::Slot00, StandardDetectionListener::Slot01, StandardDetectionListener::Function71de30, Request71de30::unk00, Request71de30::target, Request71de30::Function71e230, Target71de30, Target71de30::Slot00, Target71de30::DeleteThis, Target71de30::refCount, Target71de30::unk0C, Target71de30::unk10, TargetRef71de30, TargetRef71de30::ptr, TargetRef71de30::Retain, a_object, a_other, a_request: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A counted object that a detection request points at.
class Target71de30
{
public:
    virtual void Slot00();
    virtual void DeleteThis();  // 01

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
    std::int32_t  unk10;     // 10
};
static_assert(offsetof(Target71de30, unk10) == 0x10, "Target71de30::unk10 offset");

// Holds one reference to such an object.
class TargetRef71de30
{
public:
    TargetRef71de30(const TargetRef71de30& a_other) : ptr(Retain(a_other.ptr)) {}

    ~TargetRef71de30()
    {
        // The last owner deletes the object; the count changes atomically.
        if (ptr && _InterlockedExchangeAdd(&ptr->refCount, -1) == 1) {
            ptr->DeleteThis();
        }
    }

    // Adds a reference and returns the same object.
    static Target71de30* Retain(Target71de30* a_object)
    {
        if (a_object) {
            // The object is shared between threads, so its count changes atomically.
            _InterlockedIncrement(&a_object->refCount);
        }
        return a_object;
    }

    Target71de30* ptr;  // 00
};

// The request handed to a detection listener.
class Request71de30
{
public:
    bool Function71e230();  // callee at 0x71e230, declared only

    std::uint8_t    unk00[0x20];  // 00
    TargetRef71de30 target;       // 20
};
static_assert(offsetof(Request71de30, target) == 0x20, "Request71de30::target offset");

// The usual listener for detection requests.
class StandardDetectionListener
{
public:
    virtual void         Slot00();
    virtual void         Slot01();
    virtual std::int32_t Function71de30(Request71de30* a_request);  // 02, compared: 0x71de30
};
