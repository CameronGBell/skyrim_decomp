// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerbfac10, Ownerbfac10::Functionbfac10: GUESS(low); placeholder owner named by its address
// a_flag, a_object, a_self: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Calleebfec90: GUESS(low); placeholder for the function at 0xbfec90, not reconstructed here
void Calleebfec90(class Ownerbfac10* a_self, std::int32_t a_flag);

class Ownerbfac10
{
public:
    // The class's only virtual function: it gives the class the table that the compared function's code
    // uses; nothing of its own to destroy.
    virtual ~Ownerbfac10() {}

    // guess: does nothing for a null object; otherwise rebuilds the object in place, and when the flag is set passes the object and flag on to the callee
    static void Functionbfac10(Ownerbfac10* a_object, std::int32_t a_flag);
};
