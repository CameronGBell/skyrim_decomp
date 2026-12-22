// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0xc60ad0 Ownerc60ad0::Functionc60ad0
// Adapted bodies: none.
// CI hash: 0xc60ad0 ?Functionc60ad0@Ownerc60ad0@@QEAA_K_K@Z
// Recipe: reconstruction/recipes/o2-os.json
#include "Ownerc60ad0_c60ad0.h"

// guess: the largest length, so that the callee takes all that is there.
constexpr std::uint64_t kWholeLength = static_cast<std::uint64_t>(-1);

// Passes the sub-object at the third word, the argument and an all-ones size to the callee and returns its result.
std::uint64_t Ownerc60ad0::Functionc60ad0(std::uint64_t a_key)
{
    return Calleeaa6960(&unk10, a_key, kWholeLength);
}
