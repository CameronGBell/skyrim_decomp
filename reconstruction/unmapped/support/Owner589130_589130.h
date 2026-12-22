// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x588fb0 (unmapped/support/Owner588fb0_588fb0): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Owner589130, Owner589130::Function589130, Target589130, Target589130::Unk_00, Target589130::Unk_01, Target589130::Unk_02, Target589130::Unk_03, Target589130::Unk_04, Target589130::Unk_05, Target589130::Unk_06, Target589130::Unk_07, Target589130::Unk_08, Target589130::Unk_09, Target589130::Unk_0A, Target589130::Unk_0B, Target589130::Unk_0C, Target589130::Unk_0D, Target589130::Unk_0E, Callee5869a0, a_flag: GUESS(low) STANDIN; neither class is identified, only what the code uses is declared; slot not established, 0E is the slot this function calls
// a_owner: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Owner589130;

// The object found for the owner; the slots before the one the function calls are placeholders.
class Target589130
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
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E(bool a_flag);
};

Target589130* Callee5869a0(Owner589130* a_owner);  // callee at 0x5869a0, not reconstructed here

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner589130
{
public:
    void Function589130(bool a_flag);  // compared: 0x589130
};
