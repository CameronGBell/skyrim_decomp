// Source exposure: mixed (executable RTTI; the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of std::_Func_impl_no_alloc, types as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSPlatform::BNetResult, BSPlatform::BSEntitlement, BSTArray, BSTArrayHeapAllocator: EXE_RTTI; names and kinds from the std::function table's type name
// std::_Func_impl_no_alloc::_Do_call: the toolchain's own <functional>
// BSEntitlementArray, EntitlementsCapturea728a0d6, result, entitlements, CopyEntitlements_12a72f0, a_result, a_entitlements, a_source, a_target: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <functional>

template <class T, class Allocator>
class BSTArray;

class BSTArrayHeapAllocator;

namespace BSPlatform
{
    enum BNetResult : int;
    class BSEntitlement;
}

using BSEntitlementArray = BSTArray<BSPlatform::BSEntitlement, BSTArrayHeapAllocator>;

// Copies the elements of the first array over the second.
void CopyEntitlements_12a72f0(const BSEntitlementArray& a_source, BSEntitlementArray& a_target);  // callee at 0x12a72f0, declared only

// The callable of the table at 0x1ad8708: a lambda (RTTI name hash beginning a728a0d6) with two pointer captures.
// StdCallableCopyMove4.h declares the same lambda as Lambdaa728a0d6, with both captures untyped.
struct EntitlementsCapturea728a0d6
{
    BSPlatform::BNetResult* result;  // 00
    BSEntitlementArray* entitlements;  // 08

    // Hands the outcome to the waiting caller, and the entitlements with it when the request succeeded.
    void operator()(BSPlatform::BNetResult a_result, std::uint64_t, const BSEntitlementArray& a_entitlements) const
    {
        *result = a_result;
        if (a_result == 0) {
            CopyEntitlements_12a72f0(a_entitlements, *entitlements);
        }
    }
};
