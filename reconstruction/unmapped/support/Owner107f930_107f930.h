// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x107f900 (unmapped/support/Owner107f900_107f900): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner107f930, Owner107f930::Function107f930: GUESS(low); placeholder class named by its address; the counter is not yet defined in this repository
#pragma once

#include <cstdint>

// Callee108cd60: GUESS(low); placeholder for the function at 0x108cd60, not reconstructed here
void Callee108cd60(class Owner107f930* a_self);

// g_counter33377b8: GUESS(low); 32-bit counter at that address in the image, not yet defined in this repository
extern std::int32_t g_counter33377b8;

class Owner107f930
{
public:
    // The class's only virtual function: it gives the class the table that the compared function's code
    // uses; nothing of its own to destroy.
    virtual ~Owner107f930() {}

    // guess: calls the placeholder callee on the object, rebuilds the object in place, counts the call and returns the object
    Owner107f930* Function107f930();
};
