// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner131e620, Function131e620, Callee13c8410, Referent131e620, Primary131e620, Secondary131e620, Derived131e620, Unk_00, ref: GUESS(low); placeholder names, only what the code uses is declared
// Global3356368, unk: from unmapped/support/Global3356368.h, labelled there
// base, fifth, kObjectSize, memory, object, second, sixth, third: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Global3356368.h"

// guess: the shared object that the owner refers to; nothing of its contents is used here.
struct Referent131e620
{
};

// guess: the first base of the passed object; it only gives the object a table.
struct Primary131e620
{
    virtual void Unk_00() = 0;  // 00
};

// guess: the second base of the passed object, which the callee receives.
struct Secondary131e620
{
    virtual void Unk_00() = 0;  // 00
};

// guess: the passed object, made of the two bases above.
struct Derived131e620 : Primary131e620, Secondary131e620
{
};

// Not reconstructed here; guess: constructs the new object in the given memory from a shared reference, two values read through pointers, the second base of an object and two more values, returning it.
extern void* Callee13c8410(void* memory, std::shared_ptr<Referent131e620> ref, void* second, void* third, Secondary131e620* base, void* fifth, void* sixth);  // external: 0x13c8410

class Owner131e620
{
public:
    // guess: allocates memory for a new object, copies the owner's shared reference, and passes it on with the values read through the first two pointers, the second base of the object read through the third and the last two values to the callee, returning its result.
    void* Function131e620(void* const* second, void* const* third, Derived131e620* const* object, void* fifth, void* sixth);

    std::shared_ptr<Referent131e620> ref;  // 00
};
