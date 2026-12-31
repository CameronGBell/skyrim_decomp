// Source exposure: binary-analysis (the pinned image listing and its exception data).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12573d0 Function12573d0
// Adapted bodies: none
#include "FreeFunction_12573d0.h"

#include <utility>

// Submits a_arg and moves a_callback into Submit_12573d0 when a_self is enabled and a_arg is non-null.
std::int64_t Function12573d0(Owner_12573d0* a_self, void* a_arg, std::function<void()> a_callback)
{
    std::int64_t result = -1;
    if (a_self->enabled09 && a_arg != nullptr) {
        void* arg = a_arg;
        result = Submit_12573d0(arg, std::move(a_callback));
    }
    return result;
}
