// Source exposure: mixed (the pinned image listing; the body adapted from the sibling decompilation; community headers through the included ones; gamebryo/nianimation/NiAnimationKey_f602e0.h and gamebryo/nimain/Unlockef8b10.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionf6f670.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf6f670 Functionf6f670
// CI hash: 0xf6f670 ?Functionf6f670@@YAXPEAVRotKey_f6f670@@IE@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_d_f2.cpp:347
// Labels: FreeFunction_f6f670.h.
// Adapted bodies: Functionf6f670, from src/f4staging/f4blk_141c20000_d_f2.cpp (0x141c2de90) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_f6f670.h"

// 0xf6f670 Functionf6f670
// Replaces a quaternion that points away from the one before it, then clamps every w.
void Functionf6f670(RotKey_f6f670* keys, std::uint32_t count, std::uint8_t stride)
{
    for (std::uint32_t i = 0; i < count - 1; ++i) {
        RotKey_f6f670* current = KeyAt_f6f670(keys, i, stride);
        RotKey_f6f670* next = KeyAt_f6f670(keys, i + 1, stride);
        if (Dot_f6f670(next->rotation, current->rotation) < 0.0f) {
            Quaternionef8b10 negated;
            next->rotation = *Unlockef8b10::Functionef8b10(&next->rotation, &negated);
        }
    }
    for (std::uint32_t i = 0; i < count; ++i) {
        RotKey_f6f670* key = KeyAt_f6f670(keys, i, stride);
        if (key->rotation.w < -1.0f) {
            key->rotation.w = -1.0f;
        } else if (key->rotation.w > 1.0f) {
            key->rotation.w = 1.0f;
        }
    }
}
