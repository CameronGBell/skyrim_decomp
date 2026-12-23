// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13d8190 (unmapped/support/Owner13d8190_13d8190): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner13d8220, Function13d8220, Callee1442f70, Referent13d8220, ref: GUESS(low); placeholder names, only what the code uses is declared
// Global3356368, unk: from unmapped/support/Global3356368.h, labelled there
// first, kObjectSize, memory, second, third: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Global3356368.h"

// guess: the shared object that the owner refers to; nothing of its contents is used here.
struct Referent13d8220
{
};

// Not reconstructed here; guess: constructs the new object in the given memory from a shared reference and three values, returning it.
extern void* Callee1442f70(void* memory, std::shared_ptr<Referent13d8220> ref, void* first, std::uint8_t second, void* third);  // external: 0x1442f70

class Owner13d8220
{
public:
    // guess: allocates memory for a new object, copies the owner's shared reference, and passes both on with the other values to the callee, returning its result.
    void* Function13d8220(void* first, const std::uint8_t* second, void* third);

    std::shared_ptr<Referent13d8220> ref;  // 00
};
