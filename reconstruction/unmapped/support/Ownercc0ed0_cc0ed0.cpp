// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xac2af0 (unmapped/support/Ownerac2af0_ac2af0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0xcc0ed0 Ownercc0ed0::Functioncc0ed0
// Adapted bodies: none.
// CI hash: 0xcc0ed0 ?Functioncc0ed0@Ownercc0ed0@@QEAAPEA_NPEA_N_K@Z
#include "Ownercc0ed0_cc0ed0.h"

// guess: asks the callee for a value under the given key and stores whether the callee reported zero into the result; returns the result.
bool* Ownercc0ed0::Functioncc0ed0(bool* a_result, std::uint64_t a_key)
{
    // guess: two words of scratch space; the callee is given the first one.
    std::uint64_t value[2];
    *a_result = Calleecc0d80(a_key, value) == 0;
    return a_result;
}
