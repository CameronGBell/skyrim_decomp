// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// bnet::impl::StdAllocator: EXE_RTTI
// deallocate, destroy: GUESS(low); the members a standard container calls
// gGlobalAllocFn, gGlobalFreeFn: GUESS(low); declared in the included header
#pragma once

#include <cstddef>
#include <memory>

#include "FreeFunction_14261c0.h"

namespace bnet
{
namespace impl
{
// The library's standard allocator: memory goes back through the installed hook. How it gets memory is not written here, as
// the functions that include this only release memory or take over a block.
template <class T>
class StdAllocator : public std::allocator<T>
{
public:
    using value_type = T;
    template <class U>
    struct rebind
    {
        using other = StdAllocator<U>;
    };

    StdAllocator() = default;
    template <class U>
    StdAllocator(const StdAllocator<U>&) {}

    void deallocate(T* block, std::size_t)
    {
        if (gGlobalAllocFn && gGlobalFreeFn)
        {
            gGlobalFreeFn(block);
        }
    }

    // Any caller may pass its pointer here, so null is let through. The vectors at 0x12ea210, 0x12ea250 and 0x13c33d0 hold
    // three different element types and all destroy them this way.
    template <class U>
    void destroy(U* object)
    {
        if (object)
        {
            object->~U();
        }
    }
};

template <class T, class U>
bool operator==(const StdAllocator<T>&, const StdAllocator<U>&) { return true; }
template <class T, class U>
bool operator!=(const StdAllocator<T>&, const StdAllocator<U>&) { return false; }
}  // namespace impl
}  // namespace bnet
