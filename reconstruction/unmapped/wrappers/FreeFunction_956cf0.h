// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function956cf0, Result956cf0, ptr18, unk00, Callee956c10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Result956cf0
{
    std::uint8_t unk00[0x18];
    void* ptr18;
};
static_assert(offsetof(Result956cf0, ptr18) == 0x18, "ptr offset");

Result956cf0* Callee956c10(void* a_arg);

// Calls the helper and returns a pointer member from its result when non-null, or null otherwise.
void* Function956cf0(void* a_arg);
