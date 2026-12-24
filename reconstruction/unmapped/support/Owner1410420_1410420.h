// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13ced80 (unmapped/support/Owner13ced80_13ced80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner1410420, Owner1410420::Function1410420, Owner1410420::unk00, Owner1410420::last, Owner1410420::end, Element1410420, Callee137cbe0, Callee140f700, a_owner, a_element, a_where: GUESS(low) STANDIN; the owner looks like a vector of large elements, neither class is identified, only what the code uses is declared
// Element1410420::unk00, Element1410420::unk08, Element1410420::unk10, Element1410420::unk18, Element1410420::unk80, Element1410420::unk88, Element1410420::unk90, Element1410420::unk98, Element1410420::unkB0, Element1410420::unkB8, Element1410420::unkC0, Element1410420::unkC8, Element1410420::unkA38, Element1410420::unkA40, Element1410420::unkA48, Element1410420::unkA50, Element1410420::unk13C8, Element1410420::unk13D0, Element1410420::unk13D8, Element1410420::unk13E0, Element1410420::unk13E8, Element1410420::unk1468, Element1410420::unk1470, Element1410420::unk1478, Element1410420::unk1480, Element1410420::unk1488, Element1410420::unk14C8, Element1410420::unk14D0, Element1410420::unk14D8, Element1410420::unk14E0, Element1410420::unk14E8, Element1410420::unk1528, Element1410420::unk1530, Element1410420::unk1538, Element1410420::unk1540, Element1410420::unk1548, Element1410420::unk1740, Element1410420::unk1748, Element1410420::unk1750, Element1410420::unk1758, Element1410420::unk1760, Element1410420::unk1780, Element1410420::unk1788, Element1410420::unk1790, Element1410420::unk1798, Element1410420::unk17A0, Element1410420::unk17A8, Element1410420::unk17D0, Element1410420::unk17D8, Element1410420::unk17E0, Element1410420::unk17E8, Element1410420::unk17F0, Element1410420::unk17F8, Element1410420::unk1820, Element1410420::unk1828, Element1410420::unk1830, Element1410420::unk1838, Element1410420::unk1840, Element1410420::unk1848, Element1410420::unk1870, Element1410420::unk1878, Element1410420::unk1880, Element1410420::unk1888, Element1410420::unk1890, Element1410420::unk1898: GUESS(low); members typed by what the setup callee writes to them, named by offset
// Element1410420::unk20, Element1410420::unkA0, Element1410420::unkD0, Element1410420::unkA58, Element1410420::unk13F0, Element1410420::unk1490, Element1410420::unk14F0, Element1410420::unk1550, Element1410420::unk1768, Element1410420::unk17B0, Element1410420::unk1800, Element1410420::unk1850, Element1410420::unk18A0: GUESS(low); gaps that the setup callee does not write, named by offset
// where: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// One element of the vector; only the members that the element's setup callee writes are typed, the gaps between them are untouched.
struct Element1410420
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20[12];  // 20
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0[2];  // A0
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0[301];  // D0
    std::uint64_t unkA38;  // A38
    std::uint64_t unkA40;  // A40
    std::uint64_t unkA48;  // A48
    std::uint64_t unkA50;  // A50
    std::uint64_t unkA58[302];  // A58
    void* unk13C8;  // 13C8
    void* unk13D0;  // 13D0
    std::uint64_t unk13D8;  // 13D8
    std::uint64_t unk13E0;  // 13E0
    std::uint8_t unk13E8;  // 13E8
    std::uint64_t unk13F0[15];  // 13F0
    void* unk1468;  // 1468
    void* unk1470;  // 1470
    std::uint64_t unk1478;  // 1478
    std::uint64_t unk1480;  // 1480
    std::uint8_t unk1488;  // 1488
    std::uint64_t unk1490[7];  // 1490
    void* unk14C8;  // 14C8
    void* unk14D0;  // 14D0
    std::uint64_t unk14D8;  // 14D8
    std::uint64_t unk14E0;  // 14E0
    std::uint8_t unk14E8;  // 14E8
    std::uint64_t unk14F0[7];  // 14F0
    void* unk1528;  // 1528
    void* unk1530;  // 1530
    std::uint64_t unk1538;  // 1538
    std::uint64_t unk1540;  // 1540
    std::uint8_t unk1548;  // 1548
    std::uint64_t unk1550[62];  // 1550
    void* unk1740;  // 1740
    void* unk1748;  // 1748
    std::uint64_t unk1750;  // 1750
    std::uint64_t unk1758;  // 1758
    std::uint8_t unk1760;  // 1760
    std::uint64_t unk1768[3];  // 1768
    std::uint64_t unk1780;  // 1780
    void* unk1788;  // 1788
    void* unk1790;  // 1790
    std::uint64_t unk1798;  // 1798
    std::uint64_t unk17A0;  // 17A0
    std::uint8_t unk17A8;  // 17A8
    std::uint64_t unk17B0[4];  // 17B0
    std::uint64_t unk17D0;  // 17D0
    void* unk17D8;  // 17D8
    void* unk17E0;  // 17E0
    std::uint64_t unk17E8;  // 17E8
    std::uint64_t unk17F0;  // 17F0
    std::uint8_t unk17F8;  // 17F8
    std::uint64_t unk1800[4];  // 1800
    std::uint64_t unk1820;  // 1820
    void* unk1828;  // 1828
    void* unk1830;  // 1830
    std::uint64_t unk1838;  // 1838
    std::uint64_t unk1840;  // 1840
    std::uint8_t unk1848;  // 1848
    std::uint64_t unk1850[4];  // 1850
    std::uint64_t unk1870;  // 1870
    void* unk1878;  // 1878
    void* unk1880;  // 1880
    std::uint64_t unk1888;  // 1888
    std::uint64_t unk1890;  // 1890
    std::uint8_t unk1898;  // 1898
    std::uint64_t unk18A0[4];  // 18A0
};
static_assert(sizeof(Element1410420) == 6336, "element size");

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner1410420
{
public:
    // Appends a zeroed element and passes it to a callee when there is room, otherwise hands over to the growing function.
    void Function1410420();  // compared: 0x1410420

    Element1410420* unk00;  // 00
    Element1410420* last;   // 08
    Element1410420* end;    // 10
};

void Callee137cbe0(Element1410420* a_element);                    // callee at 0x137cbe0, not reconstructed here
void Callee140f700(Owner1410420* a_owner, Element1410420* a_where);  // callee at 0x140f700, not reconstructed here