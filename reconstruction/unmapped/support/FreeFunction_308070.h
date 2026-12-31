// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FormBase_308070, Slot10_308070, Item8_308070, ListNode_308070, List_308070, ArrayBuf_308070, ArraySize_308070, Array_308070, Sub878_308070, Derived_308070, Cleanup_1e36b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FormBase_308070 {
    virtual ~FormBase_308070();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(FormBase_308070) == 0x20, "FormBase_308070 size");

struct Slot10_308070 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void OnClear();

    ~Slot10_308070();

    std::uint64_t unk08;
};
static_assert(sizeof(Slot10_308070) == 0x10, "Slot10_308070 size");

struct Item8_308070 {
    std::uint64_t unk00;
};
static_assert(sizeof(Item8_308070) == 0x08, "Item8_308070 size");

struct ListNode_308070 {
    void Release_309f90(std::uint32_t a, std::uint32_t b);

    ~ListNode_308070()
    {
        Release_309f90(0u, 0u);
    }

    Item8_308070* item00;
    ListNode_308070* next08;
};
static_assert(sizeof(ListNode_308070) == 0x10, "ListNode_308070 size");

struct List_308070 {
    ~List_308070();

    void DeleteItems()
    {
        for (ListNode_308070* cur = &head; cur != nullptr && cur->item00 != nullptr; cur = cur->next08) {
            delete cur->item00;
        }
    }

    void ClearNodes()
    {
        ListNode_308070* next = head.next08;
        while (next != nullptr) {
            ListNode_308070* after = next->next08;
            next->next08 = nullptr;
            delete head.next08;
            head.next08 = after;
            next = after;
        }
        head.item00 = nullptr;
    }

    ListNode_308070 head;
};
static_assert(sizeof(List_308070) == 0x10, "List_308070 size");

struct ArrayBuf_308070 {
    ~ArrayBuf_308070();
    void Free_ce0ed0();

    void* data00;
    std::uint32_t capacity08;
    std::uint32_t unk0C;
};
static_assert(sizeof(ArrayBuf_308070) == 0x10, "ArrayBuf_308070 size");

struct ArraySize_308070 {
    ~ArraySize_308070();

    std::uint32_t size00;
};
static_assert(sizeof(ArraySize_308070) == 0x04, "ArraySize_308070 size");

struct Array_308070 : ArrayBuf_308070 {
    ~Array_308070()
    {
        Clear();
    }

    void Clear()
    {
        if (data00 != nullptr) {
            Free_ce0ed0();
            count10.size00 = 0u;
        }
    }

    ArraySize_308070 count10;
};
static_assert(offsetof(Array_308070, count10) == 0x10, "count10 offset");

struct Sub878_308070 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void OnClear();

    ~Sub878_308070();

    std::uint64_t unk08;
};
static_assert(sizeof(Sub878_308070) == 0x10, "Sub878_308070 size");

struct Derived_308070;

void Cleanup_1e36b0(Derived_308070* self);

struct Derived_308070 : FormBase_308070 {
    ~Derived_308070() override;  // compared: 0x308070

    Slot10_308070 slots20[32];
    std::uint8_t unk220[0x588];
    List_308070 list7A8;
    Array_308070 arr7B8;
    std::uint8_t unk7D0[0xA8];
    Sub878_308070 sub878;
};
static_assert(offsetof(Derived_308070, slots20) == 0x20, "slots20 offset");
static_assert(offsetof(Derived_308070, list7A8) == 0x7A8, "list7A8 offset");
static_assert(offsetof(Derived_308070, arr7B8) == 0x7B8, "arr7B8 offset");
static_assert(offsetof(Derived_308070, sub878) == 0x878, "sub878 offset");
