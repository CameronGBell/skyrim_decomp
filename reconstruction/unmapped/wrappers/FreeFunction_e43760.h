// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione43760, Lhse43760, Rhse43760, Calleee43760, ptr00, len08: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Lhse43760
{
    const void* ptr00;
};

struct Rhse43760
{
    const void* ptr00;
    std::size_t len08;
};

std::int32_t Calleee43760(const void* a_a, const void* a_b, std::size_t a_len);

// Calls the comparator helper and returns 1 if the signed result is positive, otherwise 0.
std::int32_t Functione43760(const Lhse43760* a_lhs, const Rhse43760* a_rhs);
