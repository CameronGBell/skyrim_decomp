// Source exposure: mixed (the pinned image listing and its run-time type information; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMapPointsToSubShapeContactMgr: EXE_RTTI; the function stands in its virtual table, in slot 6; declared non-virtual here, because the other slots are not declared
// Innerc31f70, inner, unk00, Functionc31f70, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, a_unk1, a_unk2, a_unk3, a_unk4: STANDIN GUESS(low); the arguments are only passed on, their types are not known
#pragma once

#include <cstdint>

// The object the call goes to.
class Innerc31f70
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06(std::uint64_t a_unk1, std::uint64_t a_unk2, std::uint64_t a_unk3, std::uint64_t a_unk4);  // 06
};

class hkpMapPointsToSubShapeContactMgr
{
public:
    void Functionc31f70(std::uint64_t a_unk1, std::uint64_t a_unk2, std::uint64_t a_unk3, std::uint64_t a_unk4);

    std::uint64_t unk00[3];  // 00; the vtable pointer and members that are not read here
    Innerc31f70*  inner;     // 18
};
