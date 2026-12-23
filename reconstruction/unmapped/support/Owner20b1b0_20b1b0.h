// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner20b1b0, Owner20b1b0::~Owner20b1b0: GUESS(low); placeholder class named by its address; the function pointer is not yet defined in this repository
// a_self, unk08: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Owner20b1b0;

// g_release17ff5c8: GUESS(low); function pointer stored at that address in the image, not yet defined in this repository
extern void (*g_release17ff5c8)(Owner20b1b0* a_self);

class Owner20b1b0
{
public:
    // guess: destructor; releases the object through the function pointer when the flag is set
    virtual ~Owner20b1b0();

    // unk08: GUESS(low); flag byte the destructor reads
    std::uint8_t unk08;
};
