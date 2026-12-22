// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function837f30, Candidate837f30, unknown00, flags, unknown14, state, CheckCandidate837f30: GUESS(low)
#pragma once

#include <cstdint>

struct Candidate837f30
{
    std::uint8_t unknown00[0x10];
    std::uint32_t flags;
    std::uint8_t unknown14[0xB4];
    std::uint32_t state;
};

extern "C" bool CheckCandidate837f30(void* context, Candidate837f30* candidate, void* data);

bool Function837f30(void* context, void* data, Candidate837f30* candidate);
