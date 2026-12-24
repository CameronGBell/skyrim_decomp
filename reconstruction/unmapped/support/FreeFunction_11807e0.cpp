// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11807e0 Function11807e0
// Adapted bodies: none.
#include "FreeFunction_11807e0.h"

// Clear the handle and release its owned entry and any final shared reference.
void Function11807e0(Handle11807e0* handle)
{
    auto* entry = handle->entry11807e0;
    if (entry) {
        if (handle->owned11807e0) {
            handle->owned11807e0 = false;
            auto* block = reinterpret_cast<Block11807e0*>(*entry & ~std::uintptr_t(3));
// Only the last owner releases the shared block.
            if (_InterlockedExchangeAdd(&block->references11807e0, -1) == 1)
                pool11807e0->methods11807e0->release11807e0(pool11807e0, block);
            pool11807e0->methods11807e0->release11807e0(pool11807e0, entry);
        }
        handle->entry11807e0 = nullptr;
    }
    handle->owned11807e0 = false;
}
