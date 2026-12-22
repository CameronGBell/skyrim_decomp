// Source exposure: mixed (the pinned image listing and its run-time type information; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpSimpleConstraintContactMgr: EXE_RTTI; the function stands in its virtual table, in slot 14; declared non-virtual here, because the other slots are not declared
// Memberb7dd60, member, target, unk00, Functionb7dd60, a_unk1, a_unk2, a_unk3, a_unk4: STANDIN GUESS(low); the arguments are only passed on, their types are not known
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13: GUESS(low); virtual table slots by number
#pragma once

#include <cstdint>

// The member the call goes to.
class Memberb7dd60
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
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13(std::uint64_t a_unk1, std::uint64_t a_unk2, std::uint64_t a_unk3, std::uint64_t a_unk4);  // 13
};

class hkpSimpleConstraintContactMgr
{
public:
    void Functionb7dd60(std::uint64_t a_unk1, std::uint64_t a_unk2, std::uint64_t a_unk3, std::uint64_t a_unk4);

    std::uint64_t unk00[5];  // 00; the vtable pointer and members that are not read here
    Memberb7dd60  member;    // 28
};
