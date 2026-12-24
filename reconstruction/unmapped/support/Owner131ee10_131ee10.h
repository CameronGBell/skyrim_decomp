// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x131e620 (unmapped/support/Owner131e620_131e620): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner131ee10, Function131ee10, Callee13b7260, Referent131ee10, Primary131ee10, Secondary131ee10, Derived131ee10, Unk_00, ref: GUESS(low); placeholder names, only what the code uses is declared
// Global3356368, unk: from unmapped/support/Global3356368.h, labelled there
// base, fifth, kObjectSize, memory, object, second, sixth, third: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Global3356368.h"

// guess: the shared object that the owner refers to; nothing of its contents is used here.
struct Referent131ee10
{
};

// guess: the first base of the passed object; it only gives the object a table.
struct Primary131ee10
{
    virtual void Unk_00() = 0;  // 00
};

// guess: the second base of the passed object, which the callee receives.
struct Secondary131ee10
{
    virtual void Unk_00() = 0;  // 00
};

// guess: the passed object, made of the two bases above.
struct Derived131ee10 : Primary131ee10, Secondary131ee10
{
};

// Not reconstructed here; guess: constructs the new object in the given memory from a shared reference, two values read through pointers, the second base of an object and two more values, returning it.
extern void* Callee13b7260(void* memory, std::shared_ptr<Referent131ee10> ref, void* second, void* third, Secondary131ee10* base, void* fifth, void* sixth);  // external: 0x13b7260

class Owner131ee10
{
public:
    // guess: allocates memory for a new object, copies the owner's shared reference, and passes it on with the values read through the first two pointers, the second base of the object read through the third and the last two values to the callee, returning its result.
    void* Function131ee10(void* const* second, void* const* third, Derived131ee10* const* object, void* fifth, void* sixth);

    std::shared_ptr<Referent131ee10> ref;  // 00
};
