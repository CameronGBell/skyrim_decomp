// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc2b280 Invoke_c2b2f0
// CI hash: 0xc2b280 ?Invoke_c2b2f0@@YAPEAXPEAX000H@Z
// 0xc2b2f0 InvokeIdx_c2b2f0
// CI hash: 0xc2b2f0 ?InvokeIdx_c2b2f0@@YAPEAXPEAXI000H@Z
#include "ScopedTarget_c2b2f0.h"

// Acquires a temporary scoped guard for obj and forwards the call via operator->.
void* Invoke_c2b2f0(void* obj, void* a, void* b, void* c, int d)
{
    return ScopedGuard_c2b2f0(obj)->InnerCall(a, b, c, d);
}

// Acquires a temporary indexed scoped guard for obj and forwards the call via operator->.
void* InvokeIdx_c2b2f0(void* obj, std::uint32_t idx, void* a, void* b, void* c, int d)
{
    return ScopedGuardIdx_c2b2f0(obj, idx)->InnerCall(a, b, c, d);
}
