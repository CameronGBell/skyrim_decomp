// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the vector is the compiler's standard header template; its allocator, the item types and the choice of vector members follow unmapped/support/HookAllocator139b460 and unmapped/support/Item1403f10 of open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0); the allocator extends that of the merged unmapped/support/HookAllocator1382db0.h.
// SPDX-License-Identifier: CC0-1.0
// HookAllocator1273970, HookedVector1273970, allocate, rebind, other, a_count, a_other: GUESS(low)
// Item1273970, Item1402d40, Item1402ee0, Item13e38c0, Item13f6620, Item140fb10, Item1418f70: GUESS(low) STANDIN; the size of each item, and the members that its move, its making and its destruction show
// Texts1410540, Part1383fd0, Part13d2c80, Part134f4e0, List134fe40, Text1418f70, Room: GUESS(low) STANDIN; members whose moves, constructors or destructors are only called here
// unk00, unk968, unk96C, unkA8, texts, part000, part448, part, list, elements, first, second, block, length, text: GUESS(low)
// HookAllocator1382db0, g_allocator3356368, Element1264e70, Element1264f50: from the included headers, labelled there
// noexcept: the exception data of the four growing functions never enters the try block around the moves, nor around the making of the new item except in 0x1418f70, so the members marked below cannot throw
// begin00, end08, capacity10, length18, local20, begin220, end228, capacity230, length238, local240, unk440, unk442, unk443, unk444, unk00, unk08, unk10, unk11, begin18, end20, capacity28, length30, local38, unk48, unk50, unk58, unk5C, begin1D8, end1E0, capacity1E8, length1F0, local1F8, begin238, end240, capacity248, length250, local258, begin358, end360, capacity368, length370, local378, begin478, end480, capacity488, length490, local498, begin4D8, end4E0, capacity4E8, length4F0, local4F8, begin5F8, end600, capacity608, length610, local618, unk658, begin660, end668, capacity670, length678, local680, begin6A8, end6B0, capacity6B8, length6C0, local6C8, begin6F0, end6F8, capacity700, length708, local710, unk738, unk739, begin740, end748, capacity750, length758, local760, unk788, unk789, begin790, end798, capacity7A0, unk7A8, begin820, end828, capacity830, length838, local840, begin860, end868, capacity870, length878, local880, begin900, end908, capacity910, length918, local920, unk960: GUESS(low); names and scalar types inferred from field use
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

#include "Allocator3356368.h"
#include "Element1264e70.h"
#include "Element1264f50.h"
#include "HookAllocator1382db0.h"

// The allocator of HookAllocator1382db0.h, which gives memory back through the global hooks, with the step that gets memory.
template <class T>
class HookAllocator1273970 : public HookAllocator1382db0<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = HookAllocator1273970<U>;
    };

    // Gets room for a_count items from the global hook.
    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T)));
    }
};

template <class T>
using HookedVector1273970 = std::vector<T, HookAllocator1273970<T>>;
static_assert(sizeof(HookedVector1273970<std::uint8_t>) == 0x18, "HookedVector1273970 size");

// An item with a text of limited length in place. Nothing is done to destroy it.
struct Item1273970
{
    Item1273970(Item1273970&& a_other);  // declared only

    std::uint64_t unk00;       // 00
    std::size_t   length;      // 08
    char          text[0x50];  // 10
};
static_assert(offsetof(Item1273970, length) == 0x08, "Item1273970::length offset");
static_assert(offsetof(Item1273970, text) == 0x10, "Item1273970::text offset");
static_assert(sizeof(Item1273970) == 0x60, "Item1273970 size");

// The merged element whose range is destroyed by 0x1264e70, with the move that the vector needs.
struct Item1402d40 : Element1264e70
{
    // noexcept: the exception data of 0x130c6e0 marks it as a function that cannot throw.
    Item1402d40(Item1402d40&& a_other) noexcept;  // callee at 0x130c6e0, declared only
};
static_assert(sizeof(Item1402d40) == 0x48, "Item1402d40 size");

// The merged element whose range is destroyed by 0x1264f50, with the move that the vector needs.
struct Item1402ee0 : Element1264f50
{
    Item1402ee0(Item1402ee0&& a_other);  // callee at 0x13f99c0, declared only
};
static_assert(sizeof(Item1402ee0) == 0xA0, "Item1402ee0 size");

// The two parts of the item below. The merged Entry13e5350.h declares the same two moves without the noexcept that the exception data
// shows here, so its types are not used.
struct Part1383fd0
{
    // noexcept: the try block of the vector's growing function leaves this step out, see the exception data named above.
    Part1383fd0(Part1383fd0&& a_other) noexcept;  // callee at 0x1383fd0, declared only
    ~Part1383fd0();                               // callee at 0x12f9f40, declared only

    // Partial layout from the move at 0x1383fd0 and wide text at 0x1383ca0.
    wchar_t*        begin00;               // 00
    wchar_t*        end08;                 // 08
    wchar_t*        capacity10;            // 10
    std::size_t     length18;              // 18
    wchar_t         local20[0x100];        // 20
    wchar_t*        begin220;              // 220
    wchar_t*        end228;                // 228
    wchar_t*        capacity230;           // 230
    std::size_t     length238;             // 238
    wchar_t         local240[0x100];       // 240
    std::uint16_t   unk440;                // 440
    std::uint8_t    unk442;                // 442
    std::uint8_t    unk443[0x1];           // 443
    std::uint32_t   unk444;                // 444
};
static_assert(sizeof(Part1383fd0) == 0x448, "Part1383fd0 size");

struct Part13d2c80
{
    // noexcept: the try block of the vector's growing function leaves this step out, see the exception data named above.
    Part13d2c80(Part13d2c80&& a_other) noexcept;  // callee at 0x13d2c80, declared only
    ~Part13d2c80();                               // callee at 0x13d2cf0, declared only

    // Partial layout from Connection_13d2c80 at 0x13d2c80.
    std::uint64_t   unk00;                 // 00
    std::uint64_t   unk08;                 // 08
    std::uint8_t    unk10;                 // 10
    std::uint8_t    unk11[0x7];            // 11
    wchar_t*        begin18;               // 18
    wchar_t*        end20;                 // 20
    wchar_t*        capacity28;            // 28
    std::size_t     length30;              // 30
    wchar_t         local38[0x100];        // 38
};
static_assert(sizeof(Part13d2c80) == 0x238, "Part13d2c80 size");

// An item made of these two parts.
struct Item13e38c0
{
    Part1383fd0 part000;  // 000
    Part13d2c80 part448;  // 448
};
static_assert(offsetof(Item13e38c0, part448) == 0x448, "Item13e38c0::part448 offset");
static_assert(sizeof(Item13e38c0) == 0x680, "Item13e38c0 size");

// The large first part of the item below.
struct Part134f4e0
{
    // noexcept: the try block of the vector's growing function leaves this step out, see the exception data named above.
    Part134f4e0() noexcept;                       // callee at 0x134f4e0, declared only
    Part134f4e0(Part134f4e0&& a_other) noexcept;  // callee at 0x13fadc0, declared only
    ~Part134f4e0();                               // callee at 0x126eab0, declared only

    // Partial layout from the move at 0x13fadc0.
    char*           begin00;               // 00
    char*           end08;                 // 08
    char*           capacity10;            // 10
    std::size_t     length18;              // 18
    char            local20[0x28];         // 20
    std::uint64_t   unk48;                 // 48
    std::uint64_t   unk50;                 // 50
    std::uint32_t   unk58;                 // 58
    std::uint8_t    unk5C[0x17C];          // 5C
    char*           begin1D8;              // 1D8
    char*           end1E0;                // 1E0
    char*           capacity1E8;           // 1E8
    std::size_t     length1F0;             // 1F0
    char            local1F8[0x40];        // 1F8
    char*           begin238;              // 238
    char*           end240;                // 240
    char*           capacity248;           // 248
    std::size_t     length250;             // 250
    char            local258[0x100];       // 258
    char*           begin358;              // 358
    char*           end360;                // 360
    char*           capacity368;           // 368
    std::size_t     length370;             // 370
    char            local378[0x100];       // 378
    char*           begin478;              // 478
    char*           end480;                // 480
    char*           capacity488;           // 488
    std::size_t     length490;             // 490
    char            local498[0x40];        // 498
    char*           begin4D8;              // 4D8
    char*           end4E0;                // 4E0
    char*           capacity4E8;           // 4E8
    std::size_t     length4F0;             // 4F0
    char            local4F8[0x100];       // 4F8
    char*           begin5F8;              // 5F8
    char*           end600;                // 600
    char*           capacity608;           // 608
    std::size_t     length610;             // 610
    char            local618[0x40];        // 618
    std::uint64_t   unk658;                // 658
    char*           begin660;              // 660
    char*           end668;                // 668
    char*           capacity670;           // 670
    std::size_t     length678;             // 678
    char            local680[0x28];        // 680
    char*           begin6A8;              // 6A8
    char*           end6B0;                // 6B0
    char*           capacity6B8;           // 6B8
    std::size_t     length6C0;             // 6C0
    char            local6C8[0x28];        // 6C8
    char*           begin6F0;              // 6F0
    char*           end6F8;                // 6F8
    char*           capacity700;           // 700
    std::size_t     length708;             // 708
    char            local710[0x28];        // 710
    std::uint8_t    unk738;                // 738
    std::uint8_t    unk739[0x7];           // 739
    char*           begin740;              // 740
    char*           end748;                // 748
    char*           capacity750;           // 750
    std::size_t     length758;             // 758
    char            local760[0x28];        // 760
    std::uint8_t    unk788;                // 788
    std::uint8_t    unk789[0x7];           // 789
    void*           begin790;              // 790
    void*           end798;                // 798
    void*           capacity7A0;           // 7A0
    std::uint8_t    unk7A8[0x4FA8];        // 7A8
};
static_assert(sizeof(Part134f4e0) == 0x5750, "Part134f4e0 size");

// A vector whose destructor is only called here. The type of its elements is not established, so they are written as bytes.
struct List134fe40
{
    List134fe40() = default;
    List134fe40(List134fe40&& a_other) = default;
    ~List134fe40();  // callee at 0x134fe40, declared only

    HookedVector1273970<std::uint8_t> elements;  // 00
};
static_assert(sizeof(List134fe40) == 0x18, "List134fe40 size");

// An item with a large part and a vector.
struct Item13f6620
{
    Part134f4e0 part;  // 0000
    List134fe40 list;  // 5750
};
static_assert(offsetof(Item13f6620, list) == 0x5750, "Item13f6620::list offset");
static_assert(sizeof(Item13f6620) == 0x5768, "Item13f6620 size");

// Four texts that are made, moved and destroyed together.
struct Texts1410540
{
    // noexcept: the try block of the vector's growing function leaves this step out, see the exception data named above.
    Texts1410540() noexcept;                        // callee at 0x1410540, declared only
    Texts1410540(Texts1410540&& a_other) noexcept;  // callee at 0x137ce20, declared only
    ~Texts1410540();                                // callee at 0x137d4a0, declared only

    // Partial layout from the move at 0x137ce20.
    char*           begin00;               // 00
    char*           end08;                 // 08
    char*           capacity10;            // 10
    std::size_t     length18;              // 18
    char            local20[0x800];        // 20
    char*           begin820;              // 820
    char*           end828;                // 828
    char*           capacity830;           // 830
    std::size_t     length838;             // 838
    char            local840[0x20];        // 840
    char*           begin860;              // 860
    char*           end868;                // 868
    char*           capacity870;           // 870
    std::size_t     length878;             // 878
    char            local880[0x80];        // 880
    char*           begin900;              // 900
    char*           end908;                // 908
    char*           capacity910;           // 910
    std::size_t     length918;             // 918
    char            local920[0x40];        // 920
    std::uint64_t   unk960;                // 960
};
static_assert(sizeof(Texts1410540) == 0x968, "Texts1410540 size");

// An item made of the four texts and two numbers.
struct Item140fb10
{
    Texts1410540  texts;   // 000
    std::uint32_t unk968;  // 968
    std::uint32_t unk96C;  // 96C
};
static_assert(offsetof(Item140fb10, unk968) == 0x968, "Item140fb10::unk968 offset");
static_assert(offsetof(Item140fb10, unk96C) == 0x96C, "Item140fb10::unk96C offset");
static_assert(sizeof(Item140fb10) == 0x970, "Item140fb10 size");

// Text with room for Room characters in place; longer text is kept in a block. The item below destroys its texts itself.
template <std::size_t Room>
struct Text1418f70
{
    // noexcept: the try block of the vector's growing function leaves this step out, see the exception data named above.
    Text1418f70(Text1418f70&& a_other) noexcept;  // declared only

    void*       block[3];    // 00
    std::size_t length;      // 18
    char        text[Room];  // 20
};

// An item with two texts that can be copied.
struct Item1418f70
{
    Item1418f70(const Item1418f70& a_other);  // callee at 0x1418e50, declared only
    Item1418f70(Item1418f70&& a_other) = default;
    ~Item1418f70();  // callee at 0x12fad10, declared only

    Text1418f70<0x28> first;   // 00, moved by 0x130c6e0
    Text1418f70<0x40> second;  // 48, moved by 0x137c470
    std::uint16_t     unkA8;   // A8
};
static_assert(offsetof(Item1418f70, second) == 0x48, "Item1418f70::second offset");
static_assert(offsetof(Item1418f70, unkA8) == 0xA8, "Item1418f70::unkA8 offset");
static_assert(sizeof(Item1418f70) == 0xB0, "Item1418f70 size");
