// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc60ad0 (unmapped/support/Ownerc60ad0_c60ad0): source copied, names replaced by placeholders.
// 0xc74d30 Ownerc74d30::Functionc74d30
// Adapted bodies: none.
// CI hash: 0xc74d30 ?Functionc74d30@Ownerc74d30@@QEAA_K_K@Z
// Recipe: reconstruction/recipes/o2-os.json
#include "Ownerc74d30_c74d30.h"

// guess: the largest length, so that the callee takes all that is there.
constexpr std::uint64_t kWholeLength = static_cast<std::uint64_t>(-1);

// Passes the sub-object at the third word, the argument and an all-ones size to the callee and returns its result.
std::uint64_t Ownerc74d30::Functionc74d30(std::uint64_t a_key)
{
    return Calleeaa6960(&unk10, a_key, kWholeLength);
}
