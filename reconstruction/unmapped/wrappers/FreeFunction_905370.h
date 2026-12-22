// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function905370, Result905370, ptr8, unk00, Callee905290: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Result905370
{
    std::uint8_t unk00[0x8];
    void* ptr8;
};
static_assert(offsetof(Result905370, ptr8) == 0x8, "ptr offset");

Result905370* Callee905290(void* a_arg);

// Calls the helper and returns a pointer member from its result when non-null, or null otherwise.
void* Function905370(void* a_arg);
