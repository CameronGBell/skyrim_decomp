// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x7c6b70 (unmapped/support/Owner7c6b70_7c6b70): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x7c6d20 Owner7c6d20::Function7c6d20
// CI hash: 0x7c6d20 ?Function7c6d20@Owner7c6d20@@SAXPEA_KPEAX_N_KPEAM@Z
// Adapted bodies: none.
#include "Owner7c6d20_7c6d20.h"

// guess: converts radians to degrees; the factor is close to 180 divided by pi.
constexpr float kDegreesPerRadian = 57.295776f;

// Calls a helper on the value argument and stores the result, scaled by a constant, through the last argument.
void Owner7c6d20::Function7c6d20(std::uint64_t* a_unk0, void* a_unk1, bool a_flag, std::uint64_t a_value, float* a_out)
{
    *a_out = Callee6af210(a_value) * kDegreesPerRadian;
}