// Source exposure: mixed (the pinned image listing; Objeb1100.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner450470, Owner450470Base0, Owner450470Base1, Owner450470Link: GUESS(low) STANDIN; original owner is unknown, only what the code uses is declared
// Objeb1100: from unmapped/support/Objeb1100.h, labelled there
// bits, link: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "Objeb1100.h"

// First base: polymorphic, nothing else is known of it.
class Owner450470Base0
{
public:
    // Base destructor; the owner's destructor ends by running it.
    virtual ~Owner450470Base0() {}
};

// Second base: polymorphic, nothing else is known of it.
class Owner450470Base1
{
public:
    // Base destructor; the owner's destructor ends by running it.
    virtual ~Owner450470Base1() {}
};

// Member holding a word whose low two bits the owner's destructor clears.
class Owner450470Link : public Objeb1100
{
public:
    std::uintptr_t bits;
};

class Owner450470 : public Owner450470Base0, public Owner450470Base1
{
public:
    // Clears the low two bits of the word, then destroys the member.
    ~Owner450470();

    Owner450470Link link;
};
