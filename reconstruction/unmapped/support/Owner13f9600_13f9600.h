// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13ced80 (unmapped/support/Owner13ced80_13ced80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner13f9600, Owner13f9600::Function13f9600, Owner13f9600::unk00, Owner13f9600::last, Owner13f9600::end, Element13f9600, Callee134ddb0, Callee13f6940, a_owner, a_element, a_where: GUESS(low) STANDIN; the owner looks like a vector of large elements, neither class is identified, only what the code uses is declared
// Element13f9600::unk00, Element13f9600::unk08, Element13f9600::unk10, Element13f9600::unk18, Element13f9600::unk20, Element13f9600::unk48, Element13f9600::unk50, Element13f9600::unk58, Element13f9600::unk60, Element13f9600::unk68, Element13f9600::unk70, Element13f9600::unk78, Element13f9600::unkB8, Element13f9600::unkC0, Element13f9600::unkC8, Element13f9600::unkD0, Element13f9600::unkD8, Element13f9600::unk4D8, Element13f9600::unk4E0, Element13f9600::unk4E8, Element13f9600::unk4F0, Element13f9600::unk4F8, Element13f9600::unk560, Element13f9600::unk568, Element13f9600::unk570, Element13f9600::unk578, Element13f9600::unk580, Element13f9600::unk588, Element13f9600::unk590, Element13f9600::unk598, Element13f9600::unk5A0: GUESS(low); members typed by what the setup callee writes to them, named by offset
// Element13f9600::unk28, Element13f9600::unk80, Element13f9600::unkE0, Element13f9600::unk500: GUESS(low); gaps that the setup callee does not write, named by offset
// where: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// One element of the vector; only the members that the element's setup callee writes are typed, the gaps between them are untouched.
struct Element13f9600
{
    void* unk00;  // 00
    void* unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint8_t unk20;  // 20
    std::uint64_t unk28[4];  // 28
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    void* unk58;  // 58
    void* unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint8_t unk78;  // 78
    std::uint64_t unk80[7];  // 80
    void* unkB8;  // B8
    void* unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint8_t unkD8;  // D8
    std::uint64_t unkE0[127];  // E0
    void* unk4D8;  // 4D8
    void* unk4E0;  // 4E0
    std::uint64_t unk4E8;  // 4E8
    std::uint64_t unk4F0;  // 4F0
    std::uint8_t unk4F8;  // 4F8
    std::uint64_t unk500[12];  // 500
    void* unk560;  // 560
    void* unk568;  // 568
    std::uint64_t unk570;  // 570
    std::uint64_t unk578;  // 578
    std::uint8_t unk580;  // 580
    std::uint64_t unk588;  // 588
    std::uint64_t unk590;  // 590
    std::uint64_t unk598;  // 598
    std::uint8_t unk5A0;  // 5A0
};
static_assert(sizeof(Element13f9600) == 1448, "element size");

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner13f9600
{
public:
    // Appends a zeroed element and passes it to a callee when there is room, otherwise hands over to the growing function.
    void Function13f9600();  // compared: 0x13f9600

    Element13f9600* unk00;  // 00
    Element13f9600* last;   // 08
    Element13f9600* end;    // 10
};

void Callee134ddb0(Element13f9600* a_element);                    // callee at 0x134ddb0, not reconstructed here
void Callee13f6940(Owner13f9600* a_owner, Element13f9600* a_where);  // callee at 0x13f6940, not reconstructed here