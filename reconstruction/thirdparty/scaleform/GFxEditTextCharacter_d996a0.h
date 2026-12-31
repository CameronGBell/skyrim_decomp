// Source exposure: mixed (community headers; the pinned image listing; names of the public Fallout 4 sibling decompilation through a merged header).
// Code origin: original reconstruction from the pinned image listing; the heap view follows CommonLibSSE-NG and GFxEditTextCharacter_d990a0.h; the style follows the merged IMEStyleOwnere53ae0_e53ae0.h (CC0-1.0); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423f0000_1_o2.cpp:238 (cited by the merged IMEStyleOwnere53ae0_e53ae0.h, whose names are used here)
// Colord996a0, Raw, IMEHighlightd996a0, BackgroundColor, TextColor, UnderlineColor, Flags, IMEStyled996a0, HighlightStyles, SC_MaxNum, PresenceMask: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN
// Owner, unproven: the function uses `this` only for the pointer at 0x70.
// GMemoryHeap, GMemoryHeap::~GMemoryHeap, GMemoryHeap::AllocAutoHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEditTextCharacter, GFxEditTextCharacter::Functiond996a0, AllocInfo, kStatId146, g_globalHeap3275ae0, a_other, statId, owner, size, info, block, other, source, unk*, Slot*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Holds the statistics id of an allocation.
struct AllocInfo
{
    // Stores the id.
    explicit AllocInfo(std::uint32_t statId) : statId(statId) {}

    std::uint32_t statId;
};

// A partial view of the heap: only its virtual functions are reached here.
class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    // slot 0x0E
    virtual void* AllocAutoHeap(const void* owner, std::size_t size, const AllocInfo* info);
};

extern GMemoryHeap* g_globalHeap3275ae0;

// A packed colour. It has copy operations of its own, like the colour in the merged IMEStyleOwnere53ae0_e53ae0.h.
class Colord996a0
{
public:
    // Copies the colour.
    Colord996a0(const Colord996a0& a_other) : Raw(a_other.Raw) {}
    // Copies the colour.
    Colord996a0& operator=(const Colord996a0& a_other)
    {
        Raw = a_other.Raw;
        return *this;
    }

    std::uint32_t Raw;  // 00
};

// The colours and the underline of one kind of highlighted text.
struct IMEHighlightd996a0
{
    Colord996a0  BackgroundColor;  // 00
    Colord996a0  TextColor;        // 04
    Colord996a0  UnderlineColor;   // 08
    std::uint8_t Flags;            // 0C
};
static_assert(sizeof(IMEHighlightd996a0) == 0x10, "IMEHighlightd996a0 size");

// The looks of the parts of a text that is still being composed. guess: the layout is that of the merged IMEStyle.
struct IMEStyled996a0
{
    static constexpr std::uint32_t SC_MaxNum = 5;

    // The allocation's statistics id.
    static constexpr std::uint32_t kStatId146 = 0x146;

    // Takes the storage from the global heap, passing it the owner and the statistics id.
    static void* operator new(std::size_t size, const void* owner)
    {
        const AllocInfo info(kStatId146);
        return g_globalHeap3275ae0->AllocAutoHeap(owner, size, &info);
    }
    static void operator delete(void* block, const void* owner);

    IMEHighlightd996a0 HighlightStyles[SC_MaxNum];  // 00
    std::uint8_t       PresenceMask;                // 50
};
static_assert(offsetof(IMEStyled996a0, PresenceMask) == 0x50, "IMEStyled996a0::PresenceMask offset");
static_assert(sizeof(IMEStyled996a0) == 0x54, "IMEStyled996a0 size");

// Holder named after the unit's file only; its real class is not known.
class GFxEditTextCharacter
{
public:
    // Copies source into the style at 0x70, allocating the style when there is none.
    void Functiond996a0(const IMEStyled996a0& source);

    std::uint8_t unk00[0x70];
    // 70
    IMEStyled996a0* unk70;
};
static_assert(0x70 == offsetof(GFxEditTextCharacter, unk70), "style pointer offset");
