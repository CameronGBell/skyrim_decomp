// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner588fb0, Owner588fb0::Function588fb0, Target588fb0, Target588fb0::Unk_00, Target588fb0::Unk_01, Target588fb0::Unk_02, Target588fb0::Unk_03, Target588fb0::Unk_04, Target588fb0::Unk_05, Target588fb0::Unk_06, Target588fb0::Unk_07, Target588fb0::Unk_08, Callee5869a0, a_flag: GUESS(low) STANDIN; neither class is identified, only what the code uses is declared; slot not established, 08 is the slot this function calls
// a_owner: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Owner588fb0;

// The object found for the owner; only the slot the function calls is named.
class Target588fb0
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08(bool a_flag);
};

Target588fb0* Callee5869a0(Owner588fb0* a_owner);  // callee at 0x5869a0, not reconstructed here

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner588fb0
{
public:
    void Function588fb0(bool a_flag);  // compared: 0x588fb0
};