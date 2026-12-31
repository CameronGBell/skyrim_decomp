// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13f9db0 InlineArray13f9db0::InlineArray13f9db0
// CI hash: 0x13f9db0 ??0InlineArray13f9db0@@QEAA@$$QEAV0@@Z
// Adapted bodies: none.
#include "InlineArray13f9db0.h"

// Starts with the texts of the other array.
InlineArray13f9db0::InlineArray13f9db0(InlineArray13f9db0&& a_other) noexcept :
    count(0)
{
    *this = std::move(a_other);
}
