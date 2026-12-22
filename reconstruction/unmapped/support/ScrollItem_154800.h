// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScrollItem, ScrollItem::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// ScrollSub00, ScrollSub30, ScrollSub40, ScrollSub90, ScrollSubA0, ScrollSubB0, ScrollSpellBase, ScrollModelBase, ScrollDestructBase, ScrollPickupBase, ScrollWeightBase, ScrollValueBase, InitScrollItem, formType1A, unk08, unk1B, vslot00, vslot30, vslot40, vslot90, vslotA0, vslotB0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ScrollSub00
{
public:
    virtual void vslot00();
    std::uint8_t unk08[0x12];
    std::uint8_t formType1A;
    std::uint8_t unk1B[0x15];
};
static_assert(sizeof(ScrollSub00) == 0x30, "ScrollSub00 size");

class ScrollSub30
{
public:
    virtual void vslot30();
    std::uint8_t unk08[0x08];
};
static_assert(sizeof(ScrollSub30) == 0x10, "ScrollSub30 size");

class ScrollSub40
{
public:
    virtual void vslot40();
    std::uint8_t unk08[0x48];
};
static_assert(sizeof(ScrollSub40) == 0x50, "ScrollSub40 size");

class ScrollSub90
{
public:
    virtual void vslot90();
    std::uint8_t unk08[0x08];
};
static_assert(sizeof(ScrollSub90) == 0x10, "ScrollSub90 size");

class ScrollSubA0
{
public:
    virtual void vslotA0();
    std::uint8_t unk08[0x08];
};
static_assert(sizeof(ScrollSubA0) == 0x10, "ScrollSubA0 size");

class ScrollSubB0
{
public:
    virtual void vslotB0();
    std::uint8_t unk08[0x30];
};
static_assert(sizeof(ScrollSubB0) == 0x38, "ScrollSubB0 size");

class ScrollSpellBase
    : public ScrollSub00
    , public ScrollSub30
    , public ScrollSub40
    , public ScrollSub90
    , public ScrollSubA0
    , public ScrollSubB0
{
public:
    ScrollSpellBase();
    virtual ~ScrollSpellBase();
};
static_assert(sizeof(ScrollSpellBase) == 0xE8, "ScrollSpellBase size");

class ScrollModelBase
{
public:
    ScrollModelBase();
    virtual ~ScrollModelBase();
    std::uint8_t unk08[0x30];
};
static_assert(sizeof(ScrollModelBase) == 0x38, "ScrollModelBase size");

class ScrollDestructBase
{
public:
    ScrollDestructBase();
    virtual ~ScrollDestructBase();
    std::uint8_t unk08[0x08];
};
static_assert(sizeof(ScrollDestructBase) == 0x10, "ScrollDestructBase size");

class ScrollPickupBase
{
public:
    ScrollPickupBase();
    virtual ~ScrollPickupBase();
    std::uint8_t unk08[0x10];
};
static_assert(sizeof(ScrollPickupBase) == 0x18, "ScrollPickupBase size");

class ScrollWeightBase
{
public:
    ScrollWeightBase();
    virtual ~ScrollWeightBase();
    std::uint8_t unk08[0x08];
};
static_assert(sizeof(ScrollWeightBase) == 0x10, "ScrollWeightBase size");

class ScrollValueBase
{
public:
    ScrollValueBase();
    virtual ~ScrollValueBase();
    std::uint8_t unk08[0x08];
};
static_assert(sizeof(ScrollValueBase) == 0x10, "ScrollValueBase size");

class ScrollItem
    : public ScrollSpellBase
    , public ScrollModelBase
    , public ScrollDestructBase
    , public ScrollPickupBase
    , public ScrollWeightBase
    , public ScrollValueBase
{
public:
    ScrollItem();  // compared: 0x154800
    void InitScrollItem();
};
static_assert(sizeof(ScrollItem) == 0x168, "ScrollItem size");
