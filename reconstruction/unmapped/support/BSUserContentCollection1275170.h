// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSPlatform::BSUserContentCollection1275170: STANDIN EXE_RTTI; for the class BSPlatform::BSUserContentCollection; a view of its members as the destructor treats them, and only the destructor's slot is declared
// SharedList1275170, List144690, Function1275330, Clear575d80, a_release, first, second, unk08, unk18, unk28, unk38, unk48, unk58, unk68, unk78, unk88, unk98, unkA0, unkB0, unkD8, unk100, unk110, list120, pairs138, pairs150, list168, list180, unk00, unk10: GUESS(low) STANDIN
// PairArray, PairArrayAllocator, PairArrayCount, Pair58eb10, Part10d6a0, Partce7b10, Part125ad10: from bscore/PairArray_58eb10.h, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/PairArray_58eb10.h"

// noinline: the program has this destructor as a function of its own at 0x58eb10 and calls it there
extern template PairArray<Pair58eb10>::~PairArray();

// An array of shared pointers.
class SharedList1275170 : public PairArrayAllocator, public PairArrayCount
{
public:
    // Destroys the elements and gives the storage back.
    ~SharedList1275170() { Clear575d80(true); }

    void Clear575d80(bool a_release);  // callee at 0x575d80
};
static_assert(sizeof(SharedList1275170) == 0x18, "SharedList1275170 size");

// Another array; its destructor is a separate function.
struct List144690
{
    ~List144690();  // callee at 0x144690

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(List144690) == 0x18, "List144690 size");

namespace BSPlatform
{
    // A collection of content that users have made.
    class BSUserContentCollection1275170
    {
    public:
        virtual ~BSUserContentCollection1275170();  // 00; compared: 0x1275170

        void Function1275330();  // callee at 0x1275330

        Part10d6a0            unk08;     // 008
        Part10d6a0            unk18;     // 018
        Part10d6a0            unk28;     // 028
        Part10d6a0            unk38;     // 038
        Part10d6a0            unk48;     // 048
        Part10d6a0            unk58;     // 058
        Part10d6a0            unk68;     // 068
        Part10d6a0            unk78;     // 078
        Partce7b10            unk88;     // 088
        std::uint64_t         unk98;     // 098
        Part10d6a0            unkA0;     // 0A0
        Part125ad10           unkB0;     // 0B0
        std::uint64_t         unkD8[5];  // 0D8
        std::shared_ptr<void> unk100;    // 100
        std::shared_ptr<void> unk110;    // 110
        SharedList1275170     list120;   // 120
        PairArray<Pair58eb10> pairs138;  // 138
        PairArray<Pair58eb10> pairs150;  // 150
        PairArray<void*>      list168;   // 168
        List144690            list180;   // 180
    };
    static_assert(offsetof(BSUserContentCollection1275170, unkB0) == 0xB0, "unkB0 offset");
    static_assert(offsetof(BSUserContentCollection1275170, unk100) == 0x100, "unk100 offset");
    static_assert(offsetof(BSUserContentCollection1275170, list180) == 0x180, "list180 offset");
}
