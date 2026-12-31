// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function9265a0, MemMgr_9265a0, PreviewMgr_9265a0, Item_9265a0, Slot_9265a0, Entry_9265a0, ObjectInterface_9265a0, ValueUnion_9265a0, Value_9265a0, Menu_9265a0, g_memMgr_9265a0, g_memMgrInit_9265a0, g_previewMgr_9265a0, g_memberName_9265a0, InitSingleton_9265a0, Allocate, UnloadPreview_9265a0, UpdateSlot_9265a0, LoadPreview_9265a0, RefreshPreview_9265a0, ClearPreview_9265a0, GetSingleton, SetMember, ObjectRelease, IsManagedValue, ReleaseManagedValue, IsDisplayObject, field00, field08, field10, boolean, obj, iface, type, unk0C, data, unk00, value38, unk50, entry170, unk178, slot180, id188, a_mgr, a_guard, a_size, a_align, a_aligned, a_item, a_count, a_data, a_name, a_val, a_isDisplay, a_owner, a_obj, a_bool, a_self, a_entry, a_id, a_slot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_9265a0
{
    // Returns the initialized memory manager singleton.
    static MemMgr_9265a0* GetSingleton();

    // Allocates a_size bytes from the memory manager.
    void* Allocate(std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // rva: 0xcde250

    std::uint64_t field00;  // 00
};

extern MemMgr_9265a0 g_memMgr_9265a0;      // rva: 0x369a810
extern std::int32_t  g_memMgrInit_9265a0;  // rva: 0x369ac98

void InitSingleton_9265a0(MemMgr_9265a0* a_mgr, std::int32_t* a_guard);  // rva: 0xcde810

inline MemMgr_9265a0* MemMgr_9265a0::GetSingleton()
{
    if (g_memMgrInit_9265a0 != 2) {
        InitSingleton_9265a0(&g_memMgr_9265a0, &g_memMgrInit_9265a0);
    }
    return &g_memMgr_9265a0;
}

struct PreviewMgr_9265a0
{
    std::uint64_t field00;  // 00
};

extern PreviewMgr_9265a0* g_previewMgr_9265a0;  // rva: 0x32309f8

struct Item_9265a0
{
    std::uint64_t field00;  // 00
};

struct Slot_9265a0
{
    std::uint64_t field00;  // 00
};
static_assert(sizeof(Slot_9265a0) == 0x08, "Slot_9265a0 size");

struct Entry_9265a0
{
    Entry_9265a0(Item_9265a0* a_item, std::int32_t a_count);  // rva: 0x227ef0
    ~Entry_9265a0();                                          // rva: 0x228110

    // Allocates an entry from the memory manager singleton.
    static void* operator new(std::size_t a_size)
    {
        return MemMgr_9265a0::GetSingleton()->Allocate(a_size, 0, false);
    }

    std::uint64_t field00;  // 00
    std::uint64_t field08;  // 08
    std::uint64_t field10;  // 10
};
static_assert(sizeof(Entry_9265a0) == 0x18, "Entry_9265a0 size");

struct Value_9265a0;

struct ObjectInterface_9265a0
{
    void ObjectRelease(Value_9265a0* a_owner, void* a_obj);                                               // rva: 0xcf6890
    bool SetMember(void* a_data, const char* a_name, const Value_9265a0& a_val, bool a_isDisplay);  // rva: 0xcf8350

    std::uint64_t field00;  // 00
};

union ValueUnion_9265a0
{
    bool  boolean;
    void* obj;
};

struct Value_9265a0
{
    // Initializes a boolean script value.
    explicit Value_9265a0(bool a_bool) :
        iface(nullptr),
        type(2)
    {
        data.boolean = a_bool;
    }

    // Releases the managed reference if this value holds one.
    ~Value_9265a0() { ReleaseManagedValue(); }

    // Returns whether this value holds a managed reference.
    bool IsManagedValue() const { return ((type >> 6) & 1) != 0; }

    // Releases the managed reference held by this value, if any.
    void ReleaseManagedValue()
    {
        if (IsManagedValue()) {
            iface->ObjectRelease(this, data.obj);
            iface = nullptr;
        }
    }

    // Returns whether this value represents a display object.
    bool IsDisplayObject() const { return (type & 0x8F) == 8; }

    // Sets a named property on this script object.
    bool SetMember(const char* a_name, const Value_9265a0& a_val)
    {
        return iface->SetMember(data.obj, a_name, a_val, IsDisplayObject());
    }

    ObjectInterface_9265a0* iface;  // 00
    std::uint32_t           type;   // 08
    std::uint32_t           unk0C;  // 0C
    ValueUnion_9265a0       data;   // 10
};
static_assert(offsetof(Value_9265a0, data) == 0x10, "Value_9265a0::data offset");
static_assert(sizeof(Value_9265a0) == 0x18, "Value_9265a0 size");

struct Menu_9265a0
{
    std::uint8_t  unk00[0x38];    // 000
    Value_9265a0  value38;        // 038
    std::uint8_t  unk50[0x120];   // 050
    Entry_9265a0* entry170;       // 170
    std::uint64_t unk178;         // 178
    Slot_9265a0   slot180;        // 180
    std::uint32_t id188;          // 188
};
static_assert(offsetof(Menu_9265a0, value38) == 0x38, "Menu_9265a0::value38 offset");
static_assert(offsetof(Menu_9265a0, entry170) == 0x170, "Menu_9265a0::entry170 offset");
static_assert(offsetof(Menu_9265a0, slot180) == 0x180, "Menu_9265a0::slot180 offset");
static_assert(offsetof(Menu_9265a0, id188) == 0x188, "Menu_9265a0::id188 offset");

extern const char g_memberName_9265a0[];  // rva: 0x1973ca8

void UnloadPreview_9265a0(PreviewMgr_9265a0* a_mgr);                     // rva: 0x93e1c0
void UpdateSlot_9265a0(Slot_9265a0* a_slot, Item_9265a0* a_item);        // rva: 0x91c6f0
void LoadPreview_9265a0(PreviewMgr_9265a0* a_mgr, Entry_9265a0* a_entry);  // rva: 0x93ddd0
void RefreshPreview_9265a0(Menu_9265a0* a_self, Entry_9265a0* a_entry);  // rva: 0x9174d0
void ClearPreview_9265a0(Menu_9265a0* a_self, std::uint32_t a_id);       // rva: 0x9269e0

// Replaces the menu's preview entry for a_item, updates the 3D preview, and reports entry presence to the script object.
void Function9265a0(Menu_9265a0* a_self, Item_9265a0* a_item);  // compared: 0x9265a0
