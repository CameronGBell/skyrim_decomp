// Source exposure: mixed (community headers; the sibling name QBuffer, fo4-private, through SmallArrayStorage5e9f70.h, while the sibling part of reconstruction/bscore/BSTArray_3aa130.h is not used; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the array base and functor come from reconstruction/bscore/BSTArray_3aa130.h, the storage from SmallArrayStorage5e9f70.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SmallArrayStorage5e9f70: from the included header, labelled there; it stands for BSTSmallArrayHeapAllocator, the name in the run-time type information
// Obj7dbc80: GUESS(low); no owner evidence, named by address
// Obj7dbc80::Obj7dbc80, Element7dbc80, Element7dbc80::Element7dbc80, Table7dbc80, Table7dbc80::Table7dbc80, Singleton7dbc80, Singleton7dbc80::Singleton7dbc80, Singleton7dbc80::~Singleton7dbc80, g_obj7dbc80, g_invalid7dbc80, kCount, items, i, unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_3aa130.h"
#include "SmallArrayStorage5e9f70.h"

extern const std::uint32_t g_invalid7dbc80;

// One element of the table.
struct Element7dbc80
{
    // Zeroes the element and sets unk18 to g_invalid7dbc80.
    Element7dbc80() :
        unk00(0), unk04(0), unk08(0), unk0C(0), unk10(0), unk14(0), unk18(g_invalid7dbc80), unk1C(0)
    {}

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};

// The small array and its element count.
struct Table7dbc80 : SmallArrayStorage5e9f70<0xA0>, BSTArrayBase
{
    static constexpr std::uint32_t kCount = 5;

    // Starts in place and empty; builds kCount elements when the room is given.
    Table7dbc80()
    {
        iSize = 0;
        if (InitialReserve(BSTArrayAllocatorFunctor<SmallArrayStorage5e9f70<0xA0>>(this), kCount, sizeof(Element7dbc80))) {
            Element7dbc80* const items = static_cast<Element7dbc80*>(QBuffer());
            for (std::uint32_t i = 0; i < kCount; ++i) {
                new (items + i) Element7dbc80;
            }
            iSize = kCount;
        }
    }
};

class Obj7dbc80;
extern Obj7dbc80* g_obj7dbc80;

// Records the one instance.
class Singleton7dbc80
{
public:
    Singleton7dbc80();
    // Forgets the instance.
    ~Singleton7dbc80() { g_obj7dbc80 = nullptr; }
};

// The singleton that owns the table. The merged SmallArrayHolder7dbdc0_7dbdc0.h (destructor) and Owner7dbc80 in FreeFunction_7d9890.h (caller) are the same class;
// neither can be included here, because they declare BSTArrayBase again or give the table no element type.
class Obj7dbc80 : public Singleton7dbc80
{
public:
    Obj7dbc80();  // compared: 0x7dbc80

    std::uint64_t unk00;  // 00
    Table7dbc80 unk08;    // 08
};

// Records the instance being built.
inline Singleton7dbc80::Singleton7dbc80()
{
    g_obj7dbc80 = static_cast<Obj7dbc80*>(this);
}
