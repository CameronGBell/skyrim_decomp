// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionecd660, Scope_ecd660, payload, prefix, Process_ecd660: GUESS(low)
#pragma once

#include <cstdint>

struct Scope_ecd660
{
    Scope_ecd660();
    ~Scope_ecd660();

    std::uint64_t prefix;
    std::uint8_t payload[0xb8];
};

bool Process_ecd660(std::uint8_t* payload, void* input, void* output);

int Functionecd660(void*, void* input, void* output);
