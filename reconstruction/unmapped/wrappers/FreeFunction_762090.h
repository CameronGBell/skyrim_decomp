// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function762090, Host762090, cap00, unk04, ptr08, inline08, unk10, count28: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host762090
{
    std::int32_t cap00;
    std::uint32_t unk04;
    union { const float* ptr08; float inline08[8]; };
    std::uint32_t count28;
};
static_assert(offsetof(Host762090, ptr08) == 8, "ptr08 offset");
static_assert(offsetof(Host762090, count28) == 0x28, "count28 offset");

// Returns the first float element of a small-buffer array, or 0.0f when empty.
float Function762090(const Host762090* a_host);
