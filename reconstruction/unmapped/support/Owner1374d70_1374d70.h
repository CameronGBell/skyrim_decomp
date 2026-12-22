// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1342f00 (unmapped/support/Owner1342f00_1342f00): source copied, names replaced by placeholders.
// Owner1374d70, Owner1374d70Target, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Function1374d70: GUESS(low); placeholder names, only what the function uses is declared
// unk00, unk78, unk08, unk21FC0, a_value: GUESS(low); unknown members named by offset
#pragma once

#include <cstdint>

// Target object of the pointer held by the owner; only the member the function stores is declared.
struct Owner1374d70Target
{
    std::uint64_t unk00[15];  // 00
    void* unk78;              // 78
};

class Owner1374d70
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
    virtual void Function1374d70(void* a_value);  // slot 08; compared: 0x1374d70

    std::uint64_t unk08[17399];        // 08; nothing touches this gap
    Owner1374d70Target* unk21FC0;       // 21FC0
};