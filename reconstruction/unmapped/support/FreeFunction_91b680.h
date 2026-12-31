// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SubMenu_91b680, Base00_91b680, Base10_91b680, CraftingSubMenu_91b680, Furniture_91b680, GFxValue_91b680, HeapAllocator_91b680, ArrayBase_91b680, Array_91b680, HashTable_91b680, RefObj_91b680, RefPtr_91b680, g_menuName_91b680, g_sentinel_91b680, g_titleFormat_91b680, g_settingWorkBench_91b680, g_settingArmor_91b680, g_settingWeapon_91b680, ObjectRelease_cf6890: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <intrin.h>

extern const char   g_menuName_91b680[];       // 0x18c2d48
extern std::uint8_t g_sentinel_91b680;         // 0x20bab10
extern const char   g_titleFormat_91b680[];    // 0x1817258
extern const char*  g_settingWorkBench_91b680; // 0x20afdb8
extern const char*  g_settingArmor_91b680;     // 0x20afd88
extern const char*  g_settingWeapon_91b680;    // 0x20afda0

void ObjectRelease_cf6890(void* a_iface, void* a_val, const char* a_data);  // callee at 0xcf6890

struct Furniture_91b680
{
    std::uint8_t unk00[0xE0];  // 00
    std::uint8_t benchTypeE0;  // E0
};
static_assert(offsetof(Furniture_91b680, benchTypeE0) == 0xE0, "Furniture_91b680::benchTypeE0 offset");

class GFxValue_91b680
{
public:
    explicit GFxValue_91b680(const char* a_str) :
        objectInterface00(nullptr),
        type08(4),
        str10(a_str)
    {}

    bool IsManaged() const { return ((type08 >> 6) & 1) != 0; }

    ~GFxValue_91b680()
    {
        if (IsManaged()) {
            ObjectRelease_cf6890(objectInterface00, this, str10);
            objectInterface00 = nullptr;
        }
    }

    void*         objectInterface00;  // 00
    std::uint32_t type08;             // 08
    std::uint32_t unk0C;              // 0C
    const char*   str10;              // 10
};
static_assert(offsetof(GFxValue_91b680, type08) == 0x08, "GFxValue_91b680::type08 offset");
static_assert(offsetof(GFxValue_91b680, str10) == 0x10, "GFxValue_91b680::str10 offset");
static_assert(sizeof(GFxValue_91b680) == 0x18, "GFxValue_91b680 size");

class Base00_91b680
{
public:
    virtual ~Base00_91b680();  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Base00_91b680) == 0x10, "Base00_91b680 size");

class Base10_91b680
{
public:
    virtual ~Base10_91b680();  // 00
};
static_assert(sizeof(Base10_91b680) == 0x08, "Base10_91b680 size");

class CraftingSubMenu_91b680 : public Base00_91b680, public Base10_91b680
{
public:
    CraftingSubMenu_91b680(void* a_view, Furniture_91b680* a_furniture, const GFxValue_91b680& a_menuName);  // callee at 0x91abb0
    ~CraftingSubMenu_91b680() override;                                                                      // callee at 0x91c1f0

    void SetTitle_9264c0(const char* a_title);                  // callee at 0x9264c0
    void UpdateCraftingInfo_922000(std::uint32_t a_actorValue); // callee at 0x922000

    void*             view18;        // 018
    Furniture_91b680* furniture20;   // 020
    std::uint8_t      unk28[0xD8];   // 028
};
static_assert(offsetof(CraftingSubMenu_91b680, furniture20) == 0x20, "CraftingSubMenu_91b680::furniture20 offset");
static_assert(sizeof(CraftingSubMenu_91b680) == 0x100, "CraftingSubMenu_91b680 size");

class HeapAllocator_91b680
{
public:
    HeapAllocator_91b680();   // callee at 0xce0cb0
    ~HeapAllocator_91b680();  // callee at 0xce0f30

    void*         data00;      // 00
    std::uint32_t capacity08;  // 08
    std::uint32_t unk0C;       // 0C
};
static_assert(sizeof(HeapAllocator_91b680) == 0x10, "HeapAllocator_91b680 size");

class ArrayBase_91b680
{
public:
    ArrayBase_91b680();  // callee at 0xce0970

    std::uint32_t size00;  // 00
    std::uint32_t unk04;   // 04
};
static_assert(sizeof(ArrayBase_91b680) == 0x08, "ArrayBase_91b680 size");

class Array_91b680 : public HeapAllocator_91b680, public ArrayBase_91b680
{
public:
    ~Array_91b680();  // callee at 0x91b920
};
static_assert(sizeof(Array_91b680) == 0x18, "Array_91b680 size");

class HashTable_91b680
{
public:
    HashTable_91b680() :
        capacity0C(0),
        freeCount10(0),
        freeIdx14(0),
        sentinel18(&g_sentinel_91b680),
        entries28(nullptr)
    {}

    ~HashTable_91b680();  // callee at 0x91bdf0

    std::uint64_t unk00;       // 00
    std::uint32_t unk08;       // 08
    std::uint32_t capacity0C;  // 0C
    std::uint32_t freeCount10; // 10
    std::uint32_t freeIdx14;   // 14
    void*         sentinel18;  // 18
    std::uint64_t unk20;       // 20
    void*         entries28;   // 28
};
static_assert(offsetof(HashTable_91b680, capacity0C) == 0x0C, "HashTable_91b680::capacity0C offset");
static_assert(offsetof(HashTable_91b680, sentinel18) == 0x18, "HashTable_91b680::sentinel18 offset");
static_assert(offsetof(HashTable_91b680, entries28) == 0x28, "HashTable_91b680::entries28 offset");
static_assert(sizeof(HashTable_91b680) == 0x30, "HashTable_91b680 size");

struct RefObj_91b680
{
    std::uint8_t unk00[0x28];  // 00
    long         refCount28;   // 28
};
static_assert(offsetof(RefObj_91b680, refCount28) == 0x28, "RefObj_91b680::refCount28 offset");

class RefPtr_91b680
{
public:
    RefPtr_91b680(const RefPtr_91b680& a_rhs) :
        ptr00(a_rhs.ptr00)
    {
        RefObj_91b680* const obj = a_rhs.ptr00;
        if (obj) {
            // Increment handle reference count atomically to retain ownership.
            _InterlockedIncrement(&obj->refCount28);
        }
        ptr00 = obj;
    }

    ~RefPtr_91b680();  // callee at 0x17bca0

    RefObj_91b680* ptr00;  // 00
};
static_assert(sizeof(RefPtr_91b680) == 0x08, "RefPtr_91b680 size");

class SubMenu_91b680 : public CraftingSubMenu_91b680
{
public:
    SubMenu_91b680(void* a_view, Furniture_91b680* a_furniture, const RefPtr_91b680& a_ref);  // compared: 0x91b680
    ~SubMenu_91b680() override;

    Array_91b680     arr100;    // 100
    HashTable_91b680 table118;  // 118
    RefPtr_91b680    ref148;    // 148
    std::uint32_t    unk150;    // 150
    std::int32_t     unk154;    // 154
    std::uint32_t    unk158;    // 158
    std::uint32_t    unk15C;    // 15C
    void*            unk160;    // 160
};
static_assert(offsetof(SubMenu_91b680, arr100) == 0x100, "SubMenu_91b680::arr100 offset");
static_assert(offsetof(SubMenu_91b680, table118) == 0x118, "SubMenu_91b680::table118 offset");
static_assert(offsetof(SubMenu_91b680, ref148) == 0x148, "SubMenu_91b680::ref148 offset");
static_assert(offsetof(SubMenu_91b680, unk150) == 0x150, "SubMenu_91b680::unk150 offset");
static_assert(offsetof(SubMenu_91b680, unk154) == 0x154, "SubMenu_91b680::unk154 offset");
static_assert(offsetof(SubMenu_91b680, unk158) == 0x158, "SubMenu_91b680::unk158 offset");
static_assert(offsetof(SubMenu_91b680, unk160) == 0x160, "SubMenu_91b680::unk160 offset");
