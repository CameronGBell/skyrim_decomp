// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionf8f5b0, Vecf8f5b0, Blockf8f5b0, data, head, a, b: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Vecf8f5b0
{
    float data[4];
};

struct Blockf8f5b0
{
    std::uint32_t head;
    Vecf8f5b0 a;
    Vecf8f5b0 b;
};

// Copies a 32-bit header and two 16-byte vectors from source to destination.
void Functionf8f5b0(Blockf8f5b0* a_dst, const Blockf8f5b0* a_src);
