// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ObjectInterface_92e110, GFxValue_92e110, View_92e110, Item_92e110, EntryData_92e110, EntrySlot_92e110, Menu_92e110, MagicFavorites_92e110, UiMgr_92e110, g_invokeName_92e110, g_soundName_92e110, g_magicFavorites_92e110, g_uiMgr_92e110, GetEntryData_228c60, PlaySound_9920a0, Function92e110: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GFxValue_92e110;

struct ObjectInterface_92e110 {
    void Release_cf6890(GFxValue_92e110* val, void* data);

    std::uint64_t unk00;
};

struct GFxValue_92e110 {
    GFxValue_92e110()
        : iface00(nullptr)
        , type08(0u)
    {
    }

    static bool IsManagedValue(std::uint32_t type)
    {
        return (type & 0x40u) != 0u;
    }

    ~GFxValue_92e110()
    {
        if (IsManagedValue(type08)) {
            iface00->Release_cf6890(this, val10.objVal);
        }
    }

    std::uint32_t GetType() const
    {
        return type08 & 0x8Fu;
    }

    ObjectInterface_92e110* iface00;
    std::uint32_t type08;
    union {
        double numVal;
        void* objVal;
    } val10;
};
static_assert(sizeof(GFxValue_92e110) == 0x18, "GFxValue_92e110 size");
static_assert(offsetof(GFxValue_92e110, type08) == 0x08, "type08 offset");
static_assert(offsetof(GFxValue_92e110, val10) == 0x10, "val10 offset");

struct View_92e110 {
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual void Slot50();
    virtual void Slot58();
    virtual void Slot60();
    virtual void Slot68();
    virtual void Slot70();
    virtual void Slot78();
    virtual void Slot80();
    virtual void Slot88();
    virtual void Slot90();
    virtual void Slot98();
    virtual void SlotA0();
    virtual void SlotA8();
    virtual void SlotB0();
    virtual bool InvokeB8(const char* name, GFxValue_92e110* result, const GFxValue_92e110* args, std::uint32_t numArgs);

    std::uint64_t unk08;
};

struct Item_92e110 {
    std::uint8_t unk00[0x1A];
    std::uint8_t formType1A;
};
static_assert(offsetof(Item_92e110, formType1A) == 0x1A, "formType1A offset");

struct EntryData_92e110 {
    std::int8_t GetHotkey_163960();
    void SetHotkey_163840(std::int8_t hotkey);

    std::uint64_t unk00;
};

struct EntrySlot_92e110 {
    Item_92e110* item00;
    void* entry08;
};
static_assert(sizeof(EntrySlot_92e110) == 0x10, "EntrySlot_92e110 size");

struct Menu_92e110 {
    std::uint8_t unk00[0x10];
    View_92e110* view10;
    std::uint8_t unk18[0x40];
    EntrySlot_92e110* entries58;
    std::uint64_t unk60;
    std::uint32_t count68;
    std::uint8_t unk6C[0x05];
    std::uint8_t flag71;
    std::uint8_t unk72;
    std::uint8_t flag73;
};
static_assert(offsetof(Menu_92e110, view10) == 0x10, "view10 offset");
static_assert(offsetof(Menu_92e110, entries58) == 0x58, "entries58 offset");
static_assert(offsetof(Menu_92e110, count68) == 0x68, "count68 offset");
static_assert(offsetof(Menu_92e110, flag71) == 0x71, "flag71 offset");
static_assert(offsetof(Menu_92e110, flag73) == 0x73, "flag73 offset");

struct MagicFavorites_92e110 {
    void ClearHotkey_9513b0(std::int8_t hotkey);
    void SetHotkey_9512e0(Item_92e110* item, std::int8_t hotkey);

    std::uint64_t unk00;
};

struct UiMgr_92e110 {
    void Notify_98dea0(std::uint32_t code);

    std::uint64_t unk00;
};

extern const char g_invokeName_92e110[];
extern const char g_soundName_92e110[];
extern MagicFavorites_92e110* g_magicFavorites_92e110;
extern UiMgr_92e110* g_uiMgr_92e110;

EntryData_92e110* GetEntryData_228c60(void* entry);
void PlaySound_9920a0(const char* soundName);
void Function92e110(Menu_92e110* self, std::int8_t hotkey);  // compared: 0x92e110
