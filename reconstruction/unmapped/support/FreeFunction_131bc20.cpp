// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; run-time type information and CrashLogger PDB function boundaries only through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// Function131bc20: GUESS(low) STANDIN
// 0x131bc20 Function131bc20
#include "FreeFunction_131bc20.h"

// Allocates a 0x1B8-byte object via the global allocator hook, constructs it, and returns an owning unique pointer.
bnet::UniquePtr<Product_131bc20> Function131bc20(const std::shared_ptr<void>& a_arg1, void* const& a_arg2,
    Derived_131bc20* const& a_arg3, void* a_arg4, void* a_arg5)
{
    void* const memory = gGlobalAllocFn(0x1B8);
    Product_131bc20* const product = ConstructProduct_131bc20(memory, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5);
    return bnet::UniquePtr<Product_131bc20>(product, &DeleteProduct_131bc20);
}
