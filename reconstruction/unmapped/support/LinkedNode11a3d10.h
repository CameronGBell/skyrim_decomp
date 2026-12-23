// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_11a3d60 (0x11a3d60): same constructor for another node class, with the list link as a second base class and the virtual functions declared; data and types checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LinkedNodeBase11a3d10, LinkedNode11a3d10, ListLink11a3d10, refCount, unk0C, next, prev, unk20, isArray, storage: GUESS(low) STANDIN; the tables carry no RTTI
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06: GUESS(low); by table position
#pragma once

#include <cstddef>
#include <cstdint>

struct ListLink11a3d10
{
    ListLink11a3d10* next;  // 00
    ListLink11a3d10* prev;  // 08

    explicit ListLink11a3d10(ListLink11a3d10* a_sentinel)
    {
        prev = a_sentinel->prev;
        next = a_sentinel;
        a_sentinel->prev->next = this;
        a_sentinel->prev = this;
    }
};
static_assert(sizeof(ListLink11a3d10) == 0x10, "ListLink11a3d10 size");

// The counted base, with the table at 0x1ab9490. The image frees it as an object of 0x10 bytes, so the link is not part of it.
// The merged HeapTableDeallocators.h has that deleting destructor as a static function of a stand-in with only a table pointer.
class LinkedNodeBase11a3d10
{
public:
    LinkedNodeBase11a3d10()
        : refCount(1)
    {
    }
    virtual ~LinkedNodeBase11a3d10();                                        // 00, deleting destructor at 0x11a3ef0
    virtual bool Slot01(void* a_unk1, void* a_unk2, void* a_unk3) = 0;       // 01
    virtual void* Slot02() const = 0;                                        // 02
    virtual void* Slot03() const = 0;                                        // 03
    virtual void Slot04(void* a_value) = 0;                                  // 04
    virtual void Slot05(void* a_elem) = 0;                                   // 05
    virtual void Slot06(void* a_elem) = 0;                                   // 06

    // The function at 0x1189430 walks the list these nodes are put in and takes a reference to each.
    // volatile: other threads change the count, and that function raises it with an interlocked compare-exchange
    volatile std::int32_t refCount;  // 08
    std::uint32_t unk0C;             // 0C
};
static_assert(offsetof(LinkedNodeBase11a3d10, refCount) == 0x08, "refCount offset");
static_assert(sizeof(LinkedNodeBase11a3d10) == 0x10, "LinkedNodeBase11a3d10 size");

// A counted object that is also an entry of a list; the link takes offsets 10 to 1F. Its table at 0x1ab9528 leaves slots 01
// and 02 pure: the class with the table 0x1ab7728, whose constructors at 0x1186b80 and 0x11899b0 call this one, defines them.
class LinkedNode11a3d10 : public LinkedNodeBase11a3d10, public ListLink11a3d10
{
public:
    explicit LinkedNode11a3d10(ListLink11a3d10* a_sentinel);  // compared: 0x11a3d10
    ~LinkedNode11a3d10() override;                            // 00, deleting destructor at 0x11a3f40

    // Three of these four are merged for stand-ins that show only the member they use: Obj118bd00.h, Owner1190000_1190000.h and
    // Function_11a4130.h. None of them has a table or a base class.
    void* Slot03() const override;        // 03, 0x118bd00, returns unk20
    void Slot04(void* a_value) override;  // 04, 0x1190000, sets unk20
    void Slot05(void* a_elem) override;   // 05, 0x11a4130, adds an element to storage
    void Slot06(void* a_elem) override;   // 06, 0x11a4a70, takes an element out of storage

    // The last two are named as in the merged Function_11a4130.h.
    void*         unk20;    // 20
    std::uint8_t  isArray;  // 28
    void*         storage;  // 30, the one element, or an array of them when isArray is set
};
static_assert(offsetof(LinkedNode11a3d10, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(LinkedNode11a3d10, isArray) == 0x28, "isArray offset");
static_assert(offsetof(LinkedNode11a3d10, storage) == 0x30, "storage offset");
static_assert(sizeof(LinkedNode11a3d10) == 0x38, "LinkedNode11a3d10 size");
