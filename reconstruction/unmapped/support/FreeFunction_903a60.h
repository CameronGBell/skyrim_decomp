// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout and iterator removal follow unmapped/support/FreeFunction_903920.h and .cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayIterator: from bscore/BSTArray_ce0a20.h, labelled there
// GfxVal_903a60, GfxObjIf_903a60, ValueUnion_903a60, ItemDataBase_903a60, ItemData_903a60, Item_903a60, ItemList_903a60, TestBit_903a60, GetMember_cf5a40, ObjectRelease_cf6890, CanRemoveFilter_940f40, Cleanup_940070, g_filterFlagName_196f618, Function903a60, objIf00, type08, unk0C, value10, number, obj, VSlot00, unk08, unk10, val18, data00, unk30, unk38, unk00, items38, kTypeMask, kNumber, kDisplayObject, GetType, IsNumber, IsDisplayObject, GetNumber, GetMember, GetFilterFlag, a_data, a_name, a_val, a_isDObj, a_flags, a_bit, a_filter, a_item, a_self: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

extern const char g_filterFlagName_196f618[];  // rva: 0x196f618

struct GfxVal_903a60;

struct GfxObjIf_903a60
{
    bool GetMember_cf5a40(void* a_data, const char* a_name, GfxVal_903a60* a_val, bool a_isDObj) const;  // callee at 0xcf5a40
    void ObjectRelease_cf6890(GfxVal_903a60* a_val, void* a_data);                                       // callee at 0xcf6890
};

inline bool TestBit_903a60(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0u;
}

struct GfxVal_903a60
{
    static constexpr std::uint32_t kTypeMask = 0x8Fu;
    static constexpr std::uint32_t kNumber = 3u;
    static constexpr std::uint32_t kDisplayObject = 8u;

    union ValueUnion_903a60
    {
        double number;
        void*  obj;
    };

    GfxVal_903a60() : objIf00(nullptr), type08(0u) {}

    ~GfxVal_903a60()  // unwind callee at 0x575960
    {
        if (TestBit_903a60(type08, 6u)) {
            objIf00->ObjectRelease_cf6890(this, value10.obj);
            objIf00 = nullptr;
        }
    }

    std::uint32_t GetType() const { return type08 & kTypeMask; }
    bool          IsNumber() const { return GetType() == kNumber; }
    bool          IsDisplayObject() const { return GetType() == kDisplayObject; }
    double        GetNumber() const { return value10.number; }

    bool GetMember(const char* a_name, GfxVal_903a60* a_val) const
    {
        return objIf00->GetMember_cf5a40(value10.obj, a_name, a_val, IsDisplayObject());
    }

    GfxObjIf_903a60* objIf00;  // 00
    std::uint32_t    type08;   // 08
    std::uint32_t    unk0C;    // 0C
    ValueUnion_903a60 value10; // 10
};
static_assert(offsetof(GfxVal_903a60, type08) == 0x08, "GfxVal_903a60::type08 offset");
static_assert(offsetof(GfxVal_903a60, value10) == 0x10, "GfxVal_903a60::value10 offset");
static_assert(sizeof(GfxVal_903a60) == 0x18, "GfxVal_903a60 size");

struct Item_903a60;
bool CanRemoveFilter_940f40(std::uint32_t a_filter);  // callee at 0x940f40
void Cleanup_940070(Item_903a60* a_item);             // callee at 0x940070

struct ItemDataBase_903a60
{
    virtual void VSlot00();
    ~ItemDataBase_903a60() {}
};

struct ItemData_903a60 : ItemDataBase_903a60
{
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    GfxVal_903a60 val18;  // 18
};
static_assert(offsetof(ItemData_903a60, val18) == 0x18, "ItemData_903a60::val18 offset");
static_assert(sizeof(ItemData_903a60) == 0x30, "ItemData_903a60 size");

struct Item_903a60
{
    ~Item_903a60()
    {
        Cleanup_940070(this);
    }

    std::uint32_t GetFilterFlag() const
    {
        GfxVal_903a60 value;
        data00.val18.GetMember(g_filterFlagName_196f618, &value);
        return value.IsNumber() ? static_cast<std::uint32_t>(static_cast<std::int32_t>(value.GetNumber())) : 0u;
    }

    ItemData_903a60 data00;  // 00
    std::uint64_t   unk30;   // 30
    std::uint64_t   unk38;   // 38
};
static_assert(sizeof(Item_903a60) == 0x40, "Item_903a60 size");

struct ItemList_903a60
{
    std::uint8_t                                  unk00[0x38];  // 00
    BSTArray<Item_903a60*, BSTArrayHeapAllocator> items38;      // 38
};
static_assert(offsetof(ItemList_903a60, items38) == 0x38, "ItemList_903a60::items38 offset");

// Deletes and removes every list item whose Scaleform filterFlag passes CanRemoveFilter_940f40.
void Function903a60(ItemList_903a60* a_self);  // compared: 0x903a60
