// Source exposure: mixed (the pinned image listing, the sibling and community product in PlayerCamera_8fa2b0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: quaternion arithmetic adapted from skyrim/camera/PlayerCamera_8fa2b0.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_c_o2.cpp:169
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_c_o2.cpp:152
// 0xef96e0 Turn::Multiply
// CI hash: 0xef96e0 ?Multiply@Turn@@QEBA?AU1@AEBU1@@Z
// Adapted bodies: Turn::Multiply and Turn::Apply after PlayerCamera_8fa2b0.h (momusdigital/f4_decomp@ac7151ed, CC0-1.0).
#include "Turn_ef96e0.h"

// Compose two rotations, preserving the original value of the first factor.
Turn Turn::Multiply(const Turn& a_other) const
{
    Turn product = *this;
    return product.Apply(a_other);
}
