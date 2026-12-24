// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13ced80 (unmapped/support/Owner13ced80_13ced80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner1410480, Owner1410480::Function1410480, Owner1410480::unk00, Owner1410480::last, Owner1410480::end, Element1410480, Callee140f910, a_owner, a_where: GUESS(low) STANDIN; the owner looks like a vector of large elements, neither class is identified, only what the code uses is declared
// Inner1410540, Callee1410540, a_inner: GUESS(low) STANDIN; placeholder names, the part of the element that the callee at 0x1410540 sets up
// Element1410480::inner, Element1410480::unk928: GUESS(low); placeholder names, by offset
// where: GUESS(low) STANDIN; placeholder names
// Inner1410540::unk00, Inner1410540::unk08, Inner1410540::unk10, Inner1410540::unk18, Inner1410540::unk20, Inner1410540::unk820, Inner1410540::unk828, Inner1410540::unk830, Inner1410540::unk838, Inner1410540::unk840, Inner1410540::unk860, Inner1410540::unk868, Inner1410540::unk870, Inner1410540::unk878, Inner1410540::unk880, Inner1410540::unk900, Inner1410540::unk908, Inner1410540::unk910, Inner1410540::unk918, Inner1410540::unk920: GUESS(low) STANDIN; members typed by what the callee writes to them, named by offset
// Inner1410540::unk28, Inner1410540::unk848, Inner1410540::unk888: GUESS(low) STANDIN; gaps that the setup callee does not write, named by offset
#pragma once

#include <cstdint>
// guess: the part of the element that the callee at 0x1410540 sets up, shared by both elements.
struct Inner1410540
{
    void* unk00;  // 00
    void* unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint8_t unk20;  // 20
    std::uint64_t unk28[255];  // 28
    void* unk820;  // 820
    void* unk828;  // 828
    std::uint64_t unk830;  // 830
    std::uint64_t unk838;  // 838
    std::uint8_t unk840;  // 840
    std::uint64_t unk848[3];  // 848
    void* unk860;  // 860
    void* unk868;  // 868
    std::uint64_t unk870;  // 870
    std::uint64_t unk878;  // 878
    std::uint8_t unk880;  // 880
    std::uint64_t unk888[15];  // 888
    void* unk900;  // 900
    void* unk908;  // 908
    std::uint64_t unk910;  // 910
    std::uint64_t unk918;  // 918
    std::uint8_t unk920;  // 920
};
static_assert(sizeof(Inner1410540) == 0x928, "inner size");

void Callee1410540(Inner1410540* a_inner);  // callee at 0x1410540, not reconstructed here


// One element of the vector; the shared part that the setup callee writes comes first, then the tail that differs between the two elements.
struct Element1410480
{
    Inner1410540 inner;  // 00
    std::uint64_t unk928[8];  // 928
};
static_assert(sizeof(Element1410480) == 2408, "element size");

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner1410480
{
public:
    // Appends a zeroed element and passes it to a callee when there is room, otherwise hands over to the growing function.
    void Function1410480();  // compared: 0x1410480

    Element1410480* unk00;  // 00
    Element1410480* last;   // 08
    Element1410480* end;    // 10
};

void Callee140f910(Owner1410480* a_owner, Element1410480* a_where);  // callee at 0x140f910, not reconstructed here