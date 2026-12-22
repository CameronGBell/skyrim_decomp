// Source exposure: mixed (the pinned image listing; Objeb1100.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x450470 (unmapped/support/Owner450470_450470): source copied, names replaced by placeholders.
// Owner450500, Owner450500Base0, Owner450500Base1, Owner450500Link: GUESS(low) STANDIN; original owner is unknown, only what the code uses is declared
// Objeb1100: from unmapped/support/Objeb1100.h, labelled there
// bits, link: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "Objeb1100.h"

// First base: polymorphic, nothing else is known of it.
class Owner450500Base0
{
public:
    // Base destructor; the owner's destructor ends by running it.
    virtual ~Owner450500Base0() {}
};

// Second base: polymorphic, nothing else is known of it.
class Owner450500Base1
{
public:
    // Base destructor; the owner's destructor ends by running it.
    virtual ~Owner450500Base1() {}
};

// Member holding a word whose low two bits the owner's destructor clears.
class Owner450500Link : public Objeb1100
{
public:
    std::uintptr_t bits;
};

class Owner450500 : public Owner450500Base0, public Owner450500Base1
{
public:
    // Clears the low two bits of the word, then destroys the member.
    ~Owner450500();

    Owner450500Link link;
};
