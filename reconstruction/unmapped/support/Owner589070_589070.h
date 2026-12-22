// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x588fb0 (unmapped/support/Owner588fb0_588fb0): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Owner589070, Owner589070::Function589070, Target589070, Target589070::Unk_00, Target589070::Unk_01, Target589070::Unk_02, Target589070::Unk_03, Target589070::Unk_04, Target589070::Unk_05, Target589070::Unk_06, Target589070::Unk_07, Target589070::Unk_08, Target589070::Unk_09, Target589070::Unk_0A, Target589070::Unk_0B, Callee5869a0, a_flag: GUESS(low) STANDIN; neither class is identified, only what the code uses is declared; slot not established, 0B is the slot this function calls
// a_owner: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Owner589070;

// The object found for the owner; the slots before the one the function calls are placeholders.
class Target589070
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
    virtual void Unk_0B(bool a_flag);
};

Target589070* Callee5869a0(Owner589070* a_owner);  // callee at 0x5869a0, not reconstructed here

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner589070
{
public:
    void Function589070(bool a_flag);  // compared: 0x589070
};
