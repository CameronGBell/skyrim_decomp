// Source exposure: mixed (pinned image listing and this project's FreeFunction_ecec80).
// Code origin: adapted from FreeFunction_ecec80 in unmapped/support (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Functionecee10 and the location classes follow FreeFunction_ecec80.cpp and its header. This stream uses the next virtual slot.
// BaseLocation_ecee10, DerivedLocation_ecee10, Functionecee10, Slot03, DoOpen, DoMount, DoUnmount, Unmount, Open, mounted, owner, context, path, outStream, flag, arg4, handle, arg, ctx, loc, scope, key, result, SearchEntry_ecee10: GUESS(low)
// Key_ecec80, SearchScope_ecec80 and g_context_ecec80 are labelled in the included header.
#pragma once

#include "FreeFunction_ecec80.h"

class BaseLocation_ecee10 {
public:
    inline BaseLocation_ecee10() : mounted(false) {}

    inline virtual ~BaseLocation_ecee10()
    {
        Unmount();
    }

    virtual std::uint32_t DoMount();
    virtual void DoUnmount();
    virtual void Slot03();  // 03
    virtual std::uint32_t DoOpen(const char* path, void* outStream, void** handle, bool flag);

    inline void Unmount()
    {
        if (mounted) {
            DoUnmount();
        }
    }

    inline std::uint32_t Open(const char* path, void* outStream, bool flag)
    {
        void* handle = nullptr;
        if (path) {
            return DoOpen(path, outStream, &handle, flag);
        }
        return 2;
    }

    bool mounted;
};
static_assert(sizeof(BaseLocation_ecee10) == 0x10, "BaseLocation_ecee10 size");

class DerivedLocation_ecee10 : public BaseLocation_ecee10 {
public:
    inline DerivedLocation_ecee10(void* arg, void* ctx) : owner(arg), context(ctx) {}
    inline ~DerivedLocation_ecee10() override {}

    void* owner;
    void* context;
};
static_assert(sizeof(DerivedLocation_ecee10) == 0x20, "DerivedLocation_ecee10 size");

std::uint32_t Functionecee10(const char* path, void* outStream, bool flag, void* arg4);
