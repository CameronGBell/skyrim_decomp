// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1561b60 Function1561b60
// CI hash: 0x1561b60 ?Function1561b60@@YAHPEBUHost1561b60@@0@Z
// Adapted bodies: none
// Function1561b60, Host1561b60, unk00, f20: GUESS(low) STANDIN
#include "FreeFunction_1561b60.h"

// Returns the truncated integer difference between the two objects float fields.
std::int32_t Function1561b60(const Host1561b60* a_lhs, const Host1561b60* a_rhs)
{
    return static_cast<std::int32_t>(a_lhs->f20 - a_rhs->f20);
}
