// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xac2af0 Ownerac2af0::Functionac2af0
// Adapted bodies: none.
// CI hash: 0xac2af0 ?Functionac2af0@Ownerac2af0@@QEAAPEA_NPEA_N_K@Z
#include "Ownerac2af0_ac2af0.h"

// guess: asks the callee for a value under the given key and stores whether the callee reported zero into the result; returns the result.
bool* Ownerac2af0::Functionac2af0(bool* a_result, std::uint64_t a_key)
{
    // guess: two words of scratch space; the callee is given the first one.
    std::uint64_t value[2];
    *a_result = Calleeac3330(a_key, value) == 0;
    return a_result;
}
