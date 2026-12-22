// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x72bae0 (unmapped/support/Owner72bae0_72bae0): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them; parts it does not use are left out.
// Owner1043df0, Owner1043df0::Function1043df0, Owner1043df0::Callee103a9e0: GUESS(low); only what the function uses is declared
// a_first, a_flag, a_second: GUESS(low) STANDIN; placeholder names
#pragma once

class Owner1043df0
{
public:
    // Calls the helper with the second argument first, then true, then the first argument.
    static void Function1043df0(void* a_first, void* a_second);

    // Helper called by Function1043df0; not reconstructed here.
    static void Callee103a9e0(void* a_second, bool a_flag, void* a_first);
};