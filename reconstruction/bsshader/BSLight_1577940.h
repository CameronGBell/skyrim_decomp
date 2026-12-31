// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BSLight, Function1577940, sub_1568260, sub_1568CC0, a_list, a_target, a_owner, a_field, a_entry, a_arg, TargetListVTable, leadingSlots, ItemViewVTable, HolderView, unknown00, unknown70, EntryView, holder, TargetList, vtable, unknown08, items, unknown120, count, ItemView, unknown38, unknown18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSLight;
class TargetList;
class EntryView;
class ItemView;

// Stand-in tables for the one virtual call made on a list and the one made on an item of the list; the
// other slots are not declared.
class TargetListVTable
{
public:
    std::uint8_t leadingSlots[0x38];
    EntryView* (*unknown38)(TargetList*);
};

class ItemViewVTable
{
public:
    std::uint8_t leadingSlots[0x18];
    TargetList* (*unknown18)(ItemView*);
};

class HolderView
{
public:
    std::uint8_t unknown00[0x70];
    void* unknown70;  // 70
};

class EntryView
{
public:
    std::uint8_t unknown00[0x128];
    HolderView* holder;  // 128
};

class TargetList
{
public:
    const TargetListVTable* vtable;  // 00
    std::uint8_t unknown08[0x110];    // 08
    ItemView** items;                // 118
    std::uint8_t unknown120[0x2];     // 120
    std::uint16_t count;             // 122
};
static_assert(offsetof(TargetList, items) == 0x118, "TargetList::items offset");
static_assert(offsetof(TargetList, count) == 0x122, "TargetList::count offset");
static_assert(offsetof(EntryView, holder) == 0x128, "EntryView::holder offset");
static_assert(offsetof(HolderView, unknown70) == 0x70, "HolderView::unknown70 offset");

class ItemView
{
public:
    const ItemViewVTable* vtable;  // 00
};

// Functions this unit calls and does not define.
void sub_1568260(void* a_target, BSLight* a_owner);
void sub_1568CC0(void* a_field, EntryView* a_entry, void* a_arg);

class BSLight
{
public:
    void Function1577940(TargetList* a_list);  // compared: 0x1577940

    std::uint8_t unknown00[0x18];  // 00
    std::uint8_t unknown18[0x8];   // 18
};
