// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner1342f00, Owner1342f00Target, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Function1342f00: GUESS(low); placeholder names, only what the function uses is declared
// unk00, unk78, unk08, unk21FC0, a_value: GUESS(low); unknown members named by offset
#pragma once

#include <cstdint>

// Target object of the pointer held by the owner; only the member the function stores is declared.
struct Owner1342f00Target
{
    std::uint64_t unk00[15];  // 00
    void* unk78;              // 78
};

class Owner1342f00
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
    virtual void Function1342f00(void* a_value);  // slot 08; compared: 0x1342f00

    std::uint64_t unk08[17399];        // 08; nothing touches this gap
    Owner1342f00Target* unk21FC0;       // 21FC0
};