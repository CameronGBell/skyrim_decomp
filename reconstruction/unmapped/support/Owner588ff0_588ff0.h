// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x588fb0 (unmapped/support/Owner588fb0_588fb0): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Owner588ff0, Owner588ff0::Function588ff0, Target588ff0, Target588ff0::Unk_00, Target588ff0::Unk_01, Target588ff0::Unk_02, Target588ff0::Unk_03, Target588ff0::Unk_04, Target588ff0::Unk_05, Target588ff0::Unk_06, Target588ff0::Unk_07, Target588ff0::Unk_08, Target588ff0::Unk_09, Callee5869a0, a_flag: GUESS(low) STANDIN; neither class is identified, only what the code uses is declared; slot not established, 09 is the slot this function calls
// a_owner: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Owner588ff0;

// The object found for the owner; the slots before the one the function calls are placeholders.
class Target588ff0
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
    virtual void Unk_08();
    virtual void Unk_09(bool a_flag);
};

Target588ff0* Callee5869a0(Owner588ff0* a_owner);  // callee at 0x5869a0, not reconstructed here

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner588ff0
{
public:
    void Function588ff0(bool a_flag);  // compared: 0x588ff0
};
