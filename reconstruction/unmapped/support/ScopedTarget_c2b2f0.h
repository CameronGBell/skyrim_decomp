// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScopedTarget_c2b2f0, ScopedGuard_c2b2f0, ScopedGuardIdx_c2b2f0, Invoke_c2b2f0, InvokeIdx_c2b2f0: GUESS(low); acquires a scoped guard and forwards to InnerCall_c2b2f0
#pragma once

#include <cstdint>

struct ScopedTarget_c2b2f0
{
    void* InnerCall(void* a, void* b, void* c, int d);
};

struct ScopedGuard_c2b2f0
{
    explicit ScopedGuard_c2b2f0(void* obj);
    ~ScopedGuard_c2b2f0();
    ScopedTarget_c2b2f0* operator->() const { return target; }

    std::uint64_t unk00;          // 00
    std::uint64_t unk08;          // 08
    ScopedTarget_c2b2f0* target;  // 10
    std::uint64_t unk18;          // 18
};

struct ScopedGuardIdx_c2b2f0
{
    ScopedGuardIdx_c2b2f0(void* obj, std::uint32_t idx);
    ~ScopedGuardIdx_c2b2f0();
    ScopedTarget_c2b2f0* operator->() const { return target; }

    std::uint64_t unk00;          // 00
    std::uint64_t unk08;          // 08
    ScopedTarget_c2b2f0* target;  // 10
    std::uint64_t unk18;          // 18
};

void* Invoke_c2b2f0(void* obj, void* a, void* b, void* c, int d);
void* InvokeIdx_c2b2f0(void* obj, std::uint32_t idx, void* a, void* b, void* c, int d);
