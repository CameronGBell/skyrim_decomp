// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1619c20, sizer, unk08, unk0C, kSize, a_parent: GUESS(low) STANDIN; the owner class is not identified
// Sizing::mpSizer, Sizing::mpBoxSizer: EXE_RTTI STANDIN; declared again because the merged SizerItem.h has no constructor that can be written in place
// SizerItem, kSizerKind, kDirection_Row, the slots, items, fixedSize, unk74, direction, a_direction: GUESS(low); as in the merged skyrim/interface/SizerItem.h
// UI_element, UIRect: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../skyrim/interface/UI_element.h"

namespace Sizing
{
class SizerItem;

// Lays out other elements inside its bounds.
class mpSizer : public UI_element
{
public:
    // The kind this class gives its elements.
    static constexpr std::int32_t kSizerKind = 0x0F;

    explicit mpSizer(UI_element* a_parent) : UI_element(a_parent, 0, UIRect(0.0f, 0.0f, 350.0f, 50.0f))
    {
        kind = kSizerKind;
    }

    virtual ~mpSizer();                                          // 00
    virtual void Reset();                                        // 01
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04
    virtual void SetBounds(const UIRect& a_bounds);              // 08
    virtual void AddSpace(float a_width, float a_height, std::int32_t a_proportion, std::uint32_t a_flags,
        std::int32_t a_border);                                  // 0E
    virtual void Add(UI_element* a_element, std::int32_t a_proportion, std::uint32_t a_flags,
        std::int32_t a_border);                                  // 0F
    virtual void InsertSpace(std::uint32_t a_index, float a_width, float a_height, std::int32_t a_proportion,
        std::uint32_t a_flags, std::int32_t a_border);           // 10
    virtual void Insert(std::uint32_t a_index, UI_element* a_element, std::int32_t a_proportion,
        std::uint32_t a_flags, std::int32_t a_border);           // 11
    virtual void Unknown12();                                    // 12
    virtual void Unknown13();                                    // 13
    virtual void Unknown14();                                    // 14
    virtual void Unknown15();                                    // 15
    virtual void Layout();                                       // 16
    virtual void Unknown17();                                    // 17
    virtual void Unknown18();                                    // 18
    virtual bool Unknown19(std::uint32_t a_index);               // 19
    virtual void Unknown1A();                                    // 1A
    virtual void Unknown1B();                                    // 1B
    virtual SizerItem* ItemAt(std::uint32_t a_index);            // 1C

    std::vector<SizerItem*> items;  // 58
};
static_assert(offsetof(mpSizer, items) == 0x58, "mpSizer::items offset");

// Puts its items in one row or one column.
class mpBoxSizer : public mpSizer
{
public:
    enum Direction : std::int32_t
    {
        kDirection_Row = 1
    };

    mpBoxSizer(UI_element* a_parent, std::int32_t a_direction) : mpSizer(a_parent) { direction = a_direction; }

    virtual ~mpBoxSizer();   // 00
    virtual void  Draw();    // 02
    virtual float Width();   // 0B
    virtual float Height();  // 0C

    bool          fixedSize;  // 70
    std::uint32_t unk74;      // 74
    std::int32_t  direction;  // 78
};
static_assert(offsetof(mpBoxSizer, direction) == 0x78, "mpBoxSizer::direction offset");
static_assert(sizeof(mpBoxSizer) == 0x80, "mpBoxSizer size");
}

// Owns a row for the elements it is given.
class Obj1619c20
{
public:
    // guess: the width and the height of what goes into the row.
    static constexpr float kSize = 55.0f;

    explicit Obj1619c20(UI_element* a_parent);  // compared: 0x1619c20

    Sizing::mpBoxSizer* sizer;  // 00
    float               unk08;  // 08
    float               unk0C;  // 0C
};
static_assert(sizeof(Obj1619c20) == 0x10, "Obj1619c20 size");
