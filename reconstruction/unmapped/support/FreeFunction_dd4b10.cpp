// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdd4b10 Functiondd4b10
// Adapted bodies: none
#include "FreeFunction_dd4b10.h"

// Queries item18 into a_out and reports whether the low 63 bits at the aligned target pointer are nonzero.
bool Functiondd4b10(Srcdd4b10* a_src, Outdd4b10* a_out)
{
    a_out->Callcfd1f0(&a_src->ptr18->item18);
    const auto* ptr = reinterpret_cast<const std::uint64_t*>(a_out->val00 & ~std::uintptr_t{3});
    return (*ptr & 0x7FFFFFFFFFFFFFFFULL) != 0u;
}
