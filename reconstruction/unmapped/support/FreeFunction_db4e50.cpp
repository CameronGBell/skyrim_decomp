// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdb4e50 Functiondb4e50
// Adapted bodies: none
#include "FreeFunction_db4e50.h"

// Atomically decrements the aligned block's refcount, releases it on zero, and tail-calls Destroy_d125c0.
void Functiondb4e50(Obj_db4e50* a_obj)
{
    RefBlock_db4e50* const block = reinterpret_cast<RefBlock_db4e50*>(a_obj->tagged70 & ~static_cast<std::uintptr_t>(0x3u));
    // Atomically decrement block reference count.
    if (_InterlockedExchangeAdd(&block->refCount08, -1) == 1) {
        g_mgr_db4e50->Release(block);
    }
    Destroy_d125c0(a_obj);
}
