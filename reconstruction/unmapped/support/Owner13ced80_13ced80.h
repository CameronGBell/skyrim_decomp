// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner13ced80, Owner13ced80::Function13ced80, Owner13ced80::unk00, Owner13ced80::last, Owner13ced80::end, Element13ced80, Callee13ceff0, Callee13ce870, a_owner, a_element, a_where: GUESS(low) STANDIN; the owner looks like a vector of large elements, neither class is identified, only what the code uses is declared
// Element13ced80::unk18, Element13ced80::unk20, Element13ced80::unk28, Element13ced80::unk30, Element13ced80::unk38, Element13ced80::unk80, Element13ced80::unk88, Element13ced80::unk90, Element13ced80::unk98, Element13ced80::unkA0, Element13ced80::unkD8, Element13ced80::unkE0, Element13ced80::unkE8, Element13ced80::unkF0, Element13ced80::unkF8, Element13ced80::unk1D0, Element13ced80::unk1D8, Element13ced80::unk1E0, Element13ced80::unk1E8, Element13ced80::unk1F0, Element13ced80::unk238, Element13ced80::unk240, Element13ced80::unk248, Element13ced80::unk250, Element13ced80::unk258, Element13ced80::unk2A0, Element13ced80::unk2A8, Element13ced80::unk2B0, Element13ced80::unk2B8, Element13ced80::unk2C0, Element13ced80::unk308, Element13ced80::unk310, Element13ced80::unk318, Element13ced80::unk320, Element13ced80::unk328, Element13ced80::unk360, Element13ced80::unk368, Element13ced80::unk370, Element13ced80::unk378, Element13ced80::unk380, Element13ced80::unk3D8, Element13ced80::unk3E0, Element13ced80::unk4E8, Element13ced80::unk4F0, Element13ced80::unk4F8, Element13ced80::unk500, Element13ced80::unk558, Element13ced80::unk560, Element13ced80::unk568, Element13ced80::unk570, Element13ced80::unk578, Element13ced80::unk5A8, Element13ced80::unk5B0, Element13ced80::unk5B8, Element13ced80::unk5C0, Element13ced80::unk5C8, Element13ced80::unk5F0, Element13ced80::unk5F8, Element13ced80::unk600, Element13ced80::unk608, Element13ced80::unk610, Element13ced80::unk618, Element13ced80::unk640, Element13ced80::unk648, Element13ced80::unk650, Element13ced80::unk658: GUESS(low); members typed by what the setup callee writes to them, named by offset
// Element13ced80::unk00, Element13ced80::unk40, Element13ced80::unkA8, Element13ced80::unk100, Element13ced80::unk1F8, Element13ced80::unk260, Element13ced80::unk2C8, Element13ced80::unk330, Element13ced80::unk388, Element13ced80::unk3E8, Element13ced80::unk508, Element13ced80::unk580, Element13ced80::unk5D0, Element13ced80::unk620, Element13ced80::unk660: GUESS(low); gaps that the setup callee does not write, named by offset
// where: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// One element of the vector; only the members that the element's setup callee writes are typed, the gaps between them are untouched.
struct Element13ced80
{
    std::uint64_t unk00[3];  // 00
    void* unk18;  // 18
    void* unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint8_t unk38;  // 38
    std::uint64_t unk40[8];  // 40
    void* unk80;  // 80
    void* unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint8_t unkA0;  // A0
    std::uint64_t unkA8[6];  // A8
    void* unkD8;  // D8
    void* unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint8_t unkF8;  // F8
    std::uint64_t unk100[26];  // 100
    void* unk1D0;  // 1D0
    void* unk1D8;  // 1D8
    std::uint64_t unk1E0;  // 1E0
    std::uint64_t unk1E8;  // 1E8
    std::uint8_t unk1F0;  // 1F0
    std::uint64_t unk1F8[8];  // 1F8
    void* unk238;  // 238
    void* unk240;  // 240
    std::uint64_t unk248;  // 248
    std::uint64_t unk250;  // 250
    std::uint8_t unk258;  // 258
    std::uint64_t unk260[8];  // 260
    void* unk2A0;  // 2A0
    void* unk2A8;  // 2A8
    std::uint64_t unk2B0;  // 2B0
    std::uint64_t unk2B8;  // 2B8
    std::uint8_t unk2C0;  // 2C0
    std::uint64_t unk2C8[8];  // 2C8
    void* unk308;  // 308
    void* unk310;  // 310
    std::uint64_t unk318;  // 318
    std::uint64_t unk320;  // 320
    std::uint8_t unk328;  // 328
    std::uint64_t unk330[6];  // 330
    void* unk360;  // 360
    void* unk368;  // 368
    std::uint64_t unk370;  // 370
    std::uint64_t unk378;  // 378
    std::uint8_t unk380;  // 380
    std::uint64_t unk388[10];  // 388
    std::uint64_t unk3D8;  // 3D8
    std::uint8_t unk3E0;  // 3E0
    std::uint64_t unk3E8[32];  // 3E8
    std::uint64_t unk4E8;  // 4E8
    std::uint64_t unk4F0;  // 4F0
    std::uint64_t unk4F8;  // 4F8
    std::uint64_t unk500;  // 500
    std::uint64_t unk508[10];  // 508
    void* unk558;  // 558
    void* unk560;  // 560
    std::uint64_t unk568;  // 568
    std::uint64_t unk570;  // 570
    std::uint8_t unk578;  // 578
    std::uint64_t unk580[5];  // 580
    void* unk5A8;  // 5A8
    void* unk5B0;  // 5B0
    std::uint64_t unk5B8;  // 5B8
    std::uint64_t unk5C0;  // 5C0
    std::uint8_t unk5C8;  // 5C8
    std::uint64_t unk5D0[4];  // 5D0
    std::uint64_t unk5F0;  // 5F0
    void* unk5F8;  // 5F8
    void* unk600;  // 600
    std::uint64_t unk608;  // 608
    std::uint64_t unk610;  // 610
    std::uint8_t unk618;  // 618
    std::uint64_t unk620[4];  // 620
    std::uint64_t unk640;  // 640
    std::uint64_t unk648;  // 648
    std::uint64_t unk650;  // 650
    std::uint8_t unk658;  // 658
    std::uint64_t unk660[32];  // 660
};
static_assert(sizeof(Element13ced80) == 1888, "element size");

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner13ced80
{
public:
    // Appends a zeroed element and passes it to a callee when there is room, otherwise hands over to the growing function.
    void Function13ced80();  // compared: 0x13ced80

    Element13ced80* unk00;  // 00
    Element13ced80* last;   // 08
    Element13ced80* end;    // 10
};

void Callee13ceff0(Element13ced80* a_element);                    // callee at 0x13ceff0, not reconstructed here
void Callee13ce870(Owner13ced80* a_owner, Element13ced80* a_where);  // callee at 0x13ce870, not reconstructed here