// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function9269e0, ObjectInterface_9269e0, ScriptValue_9269e0, ItemEntry_9269e0, ItemArray_9269e0, Menu_9269e0, g_soundName_9269e0, g_textTrue_9269e0, g_textFalse_9269e0, g_textAux_9269e0, PlaySound_9920a0, UpdateSelection_9174d0: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ScriptValue_9269e0;
struct Menu_9269e0;

extern const char  g_soundName_9269e0[];  // external: 0x1971dc0
extern const char* g_textTrue_9269e0;     // external: 0x20b0178
extern const char* g_textFalse_9269e0;    // external: 0x20b0160
extern const char* g_textAux_9269e0;      // external: 0x20b0100

void PlaySound_9920a0(const char* a_name);                   // external: 0x9920a0
void UpdateSelection_9174d0(Menu_9269e0* a_menu, void* a_entry);  // external: 0x9174d0

struct ObjectInterface_9269e0
{
    void ObjectRelease(ScriptValue_9269e0* a_value, void* a_object);                                        // external: 0xcf6890
    bool SetElement(void* a_data, std::uint32_t a_index, const ScriptValue_9269e0& a_value);                // external: 0xcf8100
};

struct ScriptValue_9269e0
{
    static constexpr std::uint32_t kString = 4u;
    static constexpr std::uint32_t kArray = 7u;
    static constexpr std::uint32_t kManagedBit = 0x40u;
    static constexpr std::uint32_t kTypeMask = 0x8Fu;

    explicit ScriptValue_9269e0(const char* a_text) : objectInterface(nullptr), type(kString), text(a_text) {}

    bool IsManaged() const { return ((type >> 6u) & 1u) != 0u; }

    // noexcept: 0x9269e0 has a __std_terminate EH state covering ObjectRelease in this destructor.
    ~ScriptValue_9269e0() noexcept
    {
        if (IsManaged()) {
            objectInterface->ObjectRelease(this, data);
        }
    }

    bool IsArray() const { return (type & kTypeMask) == kArray; }

    bool SetElement(std::uint32_t a_index, const ScriptValue_9269e0& a_value)
    {
        return objectInterface->SetElement(data, a_index, a_value);
    }

    ObjectInterface_9269e0* objectInterface;  // 00
    std::uint32_t           type;             // 08
    union
    {
        void*       data;
        const char* text;
    };  // 10
};
static_assert(sizeof(ScriptValue_9269e0) == 0x18, "ScriptValue_9269e0 size");

struct ItemEntry_9269e0
{
    void*         entry;    // 00
    std::uint32_t field08;  // 08
    bool          enabled;  // 0C
};
static_assert(sizeof(ItemEntry_9269e0) == 0x10, "ItemEntry_9269e0 size");
static_assert(offsetof(ItemEntry_9269e0, enabled) == 0x0C, "ItemEntry_9269e0::enabled offset");

struct ItemArray_9269e0
{
    ItemEntry_9269e0* Data() const { return static_cast<ItemEntry_9269e0*>(data); }
    ItemEntry_9269e0& operator[](std::uint32_t a_index) const { return Data()[a_index]; }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t field0C;   // 0C
    std::uint32_t size;      // 10
    std::uint32_t field14;   // 14
};
static_assert(sizeof(ItemArray_9269e0) == 0x18, "ItemArray_9269e0 size");

struct Menu_9269e0
{
    std::uint64_t      field00[28];      // 00
    ScriptValue_9269e0 buttonTextArray;  // E0
    std::uint64_t      fieldF8;          // F8
    ItemArray_9269e0   items;            // 100
    std::uint32_t      field118[6];      // 118
    std::uint32_t      auxCount;         // 130
    std::uint32_t      field134[15];     // 134
    void*              activeDialog;     // 170
    std::uint64_t      field178[2];      // 178
    std::uint32_t      selectedIndex;    // 188
};
static_assert(offsetof(Menu_9269e0, buttonTextArray) == 0xE0, "Menu_9269e0::buttonTextArray offset");
static_assert(offsetof(Menu_9269e0, items) == 0x100, "Menu_9269e0::items offset");
static_assert(offsetof(Menu_9269e0, auxCount) == 0x130, "Menu_9269e0::auxCount offset");
static_assert(offsetof(Menu_9269e0, activeDialog) == 0x170, "Menu_9269e0::activeDialog offset");
static_assert(offsetof(Menu_9269e0, selectedIndex) == 0x188, "Menu_9269e0::selectedIndex offset");

void Function9269e0(Menu_9269e0* a_self, std::int32_t a_index);  // compared: 0x9269e0
