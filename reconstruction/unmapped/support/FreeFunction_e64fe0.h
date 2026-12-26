// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione64fe0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct AllocInfo_e64fe0
{
    std::uint32_t statID00;  // 00
};

struct Heap_e64fe0
{
    virtual ~Heap_e64fe0();   // 00
    virtual void VSlot01();   // 08
    virtual void VSlot02();   // 10
    virtual void VSlot03();   // 18
    virtual void VSlot04();   // 20
    virtual void VSlot05();   // 28
    virtual void VSlot06();   // 30
    virtual void VSlot07();   // 38
    virtual void VSlot08();   // 40
    virtual void VSlot09();   // 48
    virtual void VSlot0A();   // 50
    virtual void VSlot0B();   // 58
    virtual void VSlot0C();   // 60
    virtual void VSlot0D();   // 68
    virtual void* AllocAutoHeap(const void* a_owner, std::size_t a_size, const AllocInfo_e64fe0* a_info);  // 70
};

extern Heap_e64fe0* g_globalHeap_e64fe0;  // global at 0x3275ae0

// Element type of ElemArray_e64fe0; Functione64fe0 accesses no fields directly, only its 0x158 stride and copy ctor.
struct Elem158_e64fe0
{
    Elem158_e64fe0(const Elem158_e64fe0& a_other);  // callee at 0xe63be0

    std::uint64_t unk00[0x2B];  // 000
};
static_assert(sizeof(Elem158_e64fe0) == 0x158, "Elem158_e64fe0 size");

struct ElemArray_e64fe0
{
    // Allocates raw storage from the global heap associated with a_owner.
    static inline void* operator new(std::size_t a_size, const void* a_owner, std::uint32_t a_statID)
    {
        AllocInfo_e64fe0 info{ a_statID };
        return g_globalHeap_e64fe0->AllocAutoHeap(a_owner, a_size, &info);
    }

    // Matching placement delete for the owner-heap placement new.
    static inline void operator delete(void*, const void*, std::uint32_t) {}

    // Initializes an empty element array.
    inline ElemArray_e64fe0()
        : data00(nullptr)
        , size08(0)
        , cap10(0)
    {
    }

    void Reserve(const void* a_owner, std::size_t a_newCap);  // callee at 0xe67b90

    // Adjusts the array length without constructing new elements, reserving capacity if needed.
    inline void ResizeNoConstruct(std::size_t a_newSize)
    {
        const std::size_t oldSize = size08;
        if (a_newSize < oldSize) {
            if (a_newSize < (cap10 >> 1)) {
                Reserve(this, a_newSize);
            }
        } else if (a_newSize >= cap10) {
            Reserve(this, a_newSize + (a_newSize >> 2));
        }
        size08 = a_newSize;
    }

    // Appends a copy of a_val to the array, growing capacity as needed.
    inline void PushBack(const Elem158_e64fe0& a_val)
    {
        ResizeNoConstruct(size08 + 1);
        ::new (static_cast<void*>(&data00[size08 - 1])) Elem158_e64fe0(a_val);
    }

    Elem158_e64fe0* data00;  // 00
    std::size_t     size08;  // 08
    std::size_t     cap10;   // 10
};
static_assert(sizeof(ElemArray_e64fe0) == 0x18, "ElemArray_e64fe0 size");

struct PackedEntry_e64fe0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t idx10;  // 10
};
static_assert(sizeof(PackedEntry_e64fe0) == 0x14, "PackedEntry_e64fe0 size");

struct EntryArray_e64fe0
{
    void Reserve(const void* a_owner, std::size_t a_newCap);  // callee at 0xe67c30

    // Adjusts the entry array length without constructing new entries, reserving capacity if needed.
    inline void ResizeNoConstruct(std::size_t a_newSize)
    {
        const std::size_t oldSize = size08;
        if (a_newSize < oldSize) {
            if (a_newSize < (cap10 >> 1)) {
                Reserve(this, a_newSize);
            }
        } else if (a_newSize >= cap10) {
            Reserve(this, a_newSize + (a_newSize >> 2));
        }
        size08 = a_newSize;
    }

    // Appends a_val to the packed entry array, growing capacity as needed.
    inline void PushBack(const PackedEntry_e64fe0& a_val)
    {
        ResizeNoConstruct(size08 + 1);
        data00[size08 - 1] = a_val;
    }

    PackedEntry_e64fe0* data00;  // 00
    std::size_t         size08;  // 08
    std::size_t         cap10;   // 10
};
static_assert(sizeof(EntryArray_e64fe0) == 0x18, "EntryArray_e64fe0 size");

struct Owner_e64fe0
{
    std::uint64_t     unk00[3];   // 00
    std::uint8_t      flag18;     // 18
    std::uint8_t      flag19;     // 19
    std::uint8_t      unk1A[6];   // 1A
    std::uint64_t     unk20[12];  // 20
    EntryArray_e64fe0 entries80;  // 80
    std::uint64_t     unk98[3];   // 98
    ElemArray_e64fe0* elemsB0;    // B0
};
static_assert(offsetof(Owner_e64fe0, flag18) == 0x18, "Owner_e64fe0::flag18 offset");
static_assert(offsetof(Owner_e64fe0, entries80) == 0x80, "Owner_e64fe0::entries80 offset");
static_assert(offsetof(Owner_e64fe0, elemsB0) == 0xB0, "Owner_e64fe0::elemsB0 offset");

void Functione64fe0(Owner_e64fe0* a_self, const Elem158_e64fe0* a_elem);  // compared: 0xe64fe0
