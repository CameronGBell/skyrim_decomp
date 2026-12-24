// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xbfac10 (unmapped/support/Ownerbfac10_bfac10): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownerbfac90, Ownerbfac90::Functionbfac90: GUESS(low); placeholder owner named by its address
// a_flag, a_object, a_self: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Calleec50480: GUESS(low); placeholder for the function at 0xc50480, not reconstructed here
void Calleec50480(class Ownerbfac90* a_self, std::int32_t a_flag);

class Ownerbfac90
{
public:
    // The class's only virtual function: it gives the class the table that the compared function's code
    // uses; nothing of its own to destroy.
    virtual ~Ownerbfac90() {}

    // guess: does nothing for a null object; otherwise rebuilds the object in place, and when the flag is set passes the object and flag on to the callee
    static void Functionbfac90(Ownerbfac90* a_object, std::int32_t a_flag);
};
