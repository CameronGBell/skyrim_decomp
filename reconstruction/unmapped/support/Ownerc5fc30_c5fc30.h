// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the matched unit 0xc5fd70 (unmapped/support/Ownerc5fd70_c5fd70), whose code is the same apart from the slots and the argument width; checked against the pinned image listing.
// Ownerc5fc30, Ownerc5fc30::Forward, Ownerc5fc30::Lookup, Targetc5fc30, Targetc5fc30::Dispatch, Slotc5fc30, Storec5fc30, unk00, unk08, obj, slots, store, value: GUESS(low); no header declares these; the slots before Forward and Dispatch are placeholders
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, a_arg, a_key, a_store, a_value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Targetc5fc30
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
    virtual void Dispatch(std::uint32_t a_value, std::uint64_t a_arg);  // slot 0x0C
};

struct Slotc5fc30
{
    std::uint64_t unk00;  // 00
    Targetc5fc30* obj;    // 08
};

struct Storec5fc30
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Slotc5fc30* slots;    // 10
};

class Ownerc5fc30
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
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Forward(std::uint64_t a_key, std::uint64_t a_arg);  // slot 0x15

    // Called but not reconstructed here (0xc5ec50).
    static std::int32_t Lookup(Storec5fc30* a_store, std::uint64_t a_key);

    std::uint64_t unk08;  // 08
    Storec5fc30* store;   // 10
    std::uint32_t value;  // 18
};