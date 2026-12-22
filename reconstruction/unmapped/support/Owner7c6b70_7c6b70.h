// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner7c6b70, Function7c6b70, Callee6af1d0, a_unk0, a_unk1, a_flag, a_value, a_out: GUESS(low); placeholder names
// kDegreesPerRadian: GUESS(low); named for what the factor looks like
#pragma once

#include <cstdint>

// Not reconstructed here: Callee6af1d0 is called by the function below and has no definition in this repository.
float Callee6af1d0(std::uint64_t a_value);

class Owner7c6b70
{
public:
    static void Function7c6b70(std::uint64_t* a_unk0, void* a_unk1, bool a_flag, std::uint64_t a_value, float* a_out);  // compared: 0x7c6b70
};