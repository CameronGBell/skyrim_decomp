// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerb50a00, Ownerb50a00::Functionb50a00: GUESS(low); placeholder class named by its address
// a_flag, a_object, a_self, unk08, unk146: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Calleeb65550: GUESS(low); placeholder for the function at 0xb65550, not reconstructed here
void Calleeb65550(class Ownerb50a00* a_self, bool a_flag);

class Ownerb50a00
{
public:
    // The class's only virtual function: it gives the class the table that the compared function's code
    // uses; nothing of its own to destroy.
    virtual ~Ownerb50a00() {}

    // unk08: GUESS(low); bytes between the table pointer and the flag that this function does not read
    std::uint8_t unk08[318];
    // unk146: GUESS(low); flag byte this function reads
    std::uint8_t unk146;

    // guess: does nothing for a null object; otherwise rebuilds the object in place, and when both the argument and the flag member are set (the rebuild leaves that member as it was), passes the object on to the callee with the flag set
    static void Functionb50a00(Ownerb50a00* a_object, std::int32_t a_flag);
};
