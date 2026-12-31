// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1292260, String_1292260, Owner_1292260, LabeledText_1292260, Base_1292260, Derived_1292260: GUESS(low)
#pragma once

#include <cstdint>

struct String_1292260
{
    ~String_1292260();  // callee at 0x10d6a0

    bool Set(const char* a_text, std::uint32_t a_maxLen);  // callee at 0x10d710

    const char* CStr() const
    {
        // literal: OBSERVED; empty string
        return data00 ? data00 : "";
    }

    String_1292260& operator=(const String_1292260& a_rhs)
    {
        Set(a_rhs.CStr(), 0);
        return *this;
    }

    const char* data00;
    std::uint16_t length08;
    std::uint16_t capacity0A;
};

struct Owner_1292260
{
    ~Owner_1292260();  // callee at 0x125ad10

    std::uint64_t header00;
    String_1292260 first08;
    String_1292260 second18;
};

struct LabeledText_1292260
{
    LabeledText_1292260(const LabeledText_1292260& a_other);  // callee at 0xce7ac0
    ~LabeledText_1292260();  // callee at 0xce7b10

    LabeledText_1292260& operator=(const LabeledText_1292260& a_rhs) = default;

    std::uint32_t code00;
    String_1292260 text08;
};

struct Base_1292260
{
    virtual ~Base_1292260()
    {
        Reset();
    }

    void Reset();  // callee at 0x1292e50

    LabeledText_1292260 GetLabeled() const
    {
        return labeled40;
    }

    String_1292260 title08;
    Owner_1292260 owner18;
    LabeledText_1292260 labeled40;
    String_1292260 name58;
    std::uint64_t value68;
    String_1292260 extra70;
};

struct Derived_1292260 : public Base_1292260
{
    Derived_1292260();  // callee at 0x1293b10

    ~Derived_1292260() override {}

    void ApplyFirst(const void* a_first);  // callee at 0x1294f80
    void ApplySecond(const void* a_second);  // callee at 0x1296550

    String_1292260 field80;
    String_1292260 field90;
    String_1292260 fieldA0;
};

void Function1292260(
    const void* a_first,
    const void* a_second,
    LabeledText_1292260* a_outPair,
    String_1292260* a_outName,
    std::uint64_t* a_outValue);  // compared: 0x1292260
