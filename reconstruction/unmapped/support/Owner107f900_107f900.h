// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner107f900, Owner107f900::Function107f900: GUESS(low); placeholder class named by its address; the counter is not yet defined in this repository
#pragma once

#include <cstdint>

// Callee108cd10: GUESS(low); placeholder for the function at 0x108cd10, not reconstructed here
void Callee108cd10(class Owner107f900* a_self);

// g_counter33377b8: GUESS(low); 32-bit counter at that address in the image, not yet defined in this repository
extern std::int32_t g_counter33377b8;

class Owner107f900
{
public:
    // The class's only virtual function: it gives the class the table that the compared function's code
    // uses; nothing of its own to destroy.
    virtual ~Owner107f900() {}

    // guess: calls the placeholder callee on the object, rebuilds the object in place, counts the call and returns the object
    Owner107f900* Function107f900();
};
