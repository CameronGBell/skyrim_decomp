// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Function142a480, Function13e6bd0, Function142acc0, Inner142a480, Holder142a480, inner00, target00: GUESS(low)
#pragma once

#include <cstdint>

struct Inner142a480
{
    void* target00;
};

struct Holder142a480
{
    Inner142a480* inner00;
};

std::int32_t Function13e6bd0(void* a_target, std::uint64_t a_key, void** a_out);
void* Function142acc0(void* a_value);
void* Function142a480(Holder142a480* a_holder, std::uint64_t a_key);
