// Source exposure: mixed (the pinned image listing; declarations of the included bscore/BSCriticalSection_5eec80.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Heap_d7c4f0, g_globalHeap_d7c4f0, Entry_d7c4f0, ClearEntry_d7c4f0, EntryArray_d7c4f0, SubObj30_d7c4f0, Release40_d7c4f0, ReleasePtr40_d7c4f0, StringData_d7c4f0, SharedString_d7c4f0, ListNode_d7c4f0, NodeList_d7c4f0, RefTargetE8_d7c4f0, RefPtrE8_d7c4f0, Lock_d7c4f0, Member78_d7c4f0, MemberF0_d7c4f0, Member160_d7c4f0, Member168_d7c4f0, Member170_d7c4f0, Member1D8_d7c4f0, RefCountBase_d7c4f0, LoadTaskData_d7c4f0: GUESS(low) STANDIN
// RTL_CRITICAL_SECTION, EnterCriticalSection, LeaveCriticalSection: from bscore/BSCriticalSection_5eec80.h, labelled there
#pragma once

#include <intrin.h>

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSCriticalSection_5eec80.h"

class Heap_d7c4f0
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void Free(void* a_ptr);  // 0x60
};

extern Heap_d7c4f0* g_globalHeap_d7c4f0;  // external: 0x3275ae0

struct Entry_d7c4f0
{
    std::uint64_t key00;    // 00
    std::uint64_t value08;  // 08
};
static_assert(sizeof(Entry_d7c4f0) == 0x10, "Entry_d7c4f0 size");

void ClearEntry_d7c4f0(Entry_d7c4f0* a_entry);  // callee at 0xe03140

struct EntryArray_d7c4f0
{
    ~EntryArray_d7c4f0()
    {
        g_globalHeap_d7c4f0->Free(data);
    }

    Entry_d7c4f0* data;      // 00
    std::size_t   size;      // 08
    std::size_t   capacity;  // 10
};
static_assert(sizeof(EntryArray_d7c4f0) == 0x18, "EntryArray_d7c4f0 size");

struct SubObj30_d7c4f0
{
    ~SubObj30_d7c4f0();  // callee at 0xe253b0

    static void operator delete(void* a_ptr)
    {
        g_globalHeap_d7c4f0->Free(a_ptr);
    }

    std::uint64_t field00;
};

class Release40_d7c4f0
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void Release();  // 0x40
};

struct ReleasePtr40_d7c4f0
{
    ~ReleasePtr40_d7c4f0()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    Release40_d7c4f0* ptr;  // 00
};

struct StringData_d7c4f0
{
    std::size_t length00;  // 00
    long        refCount;  // 08
};
static_assert(offsetof(StringData_d7c4f0, refCount) == 0x08, "StringData_d7c4f0::refCount offset");

struct SharedString_d7c4f0
{
    ~SharedString_d7c4f0()
    {
        auto* hdr = reinterpret_cast<StringData_d7c4f0*>(bits & ~std::uintptr_t(3));
        // Atomic reference-count decrement using Win32 interlocked intrinsic.
        if (_InterlockedExchangeAdd(&hdr->refCount, -1) == 1) {
            g_globalHeap_d7c4f0->Free(hdr);
        }
    }

    std::uintptr_t bits;  // 00
};

struct ListNode_d7c4f0
{
    ListNode_d7c4f0* next;  // 00
};

struct NodeList_d7c4f0
{
    ~NodeList_d7c4f0()
    {
        while (head) {
            ListNode_d7c4f0* next = head->next;
            g_globalHeap_d7c4f0->Free(head);
            head = next;
        }
    }

    ListNode_d7c4f0* head;  // 00
};

struct RefTargetE8_d7c4f0
{
    void Release();  // callee at 0xcf3250
};

struct RefPtrE8_d7c4f0
{
    ~RefPtrE8_d7c4f0()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    RefTargetE8_d7c4f0* ptr;  // 00
};

struct Lock_d7c4f0
{
    ~Lock_d7c4f0();  // callee at 0xd6eb90

    RTL_CRITICAL_SECTION cs;  // 00
};
static_assert(sizeof(Lock_d7c4f0) == 0x28, "Lock_d7c4f0 size");

struct Member78_d7c4f0
{
    ~Member78_d7c4f0();  // callee at 0xd7c140

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
};
static_assert(sizeof(Member78_d7c4f0) == 0x50, "Member78_d7c4f0 size");

struct MemberF0_d7c4f0
{
    ~MemberF0_d7c4f0();  // callee at 0xd7bfe0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
};
static_assert(sizeof(MemberF0_d7c4f0) == 0x48, "MemberF0_d7c4f0 size");

struct Member160_d7c4f0
{
    ~Member160_d7c4f0();  // callee at 0xd7bc30

    void* ptr;  // 00
};

struct Member168_d7c4f0
{
    ~Member168_d7c4f0();  // callee at 0xd7be00

    void* ptr;  // 00
};

struct Member170_d7c4f0
{
    ~Member170_d7c4f0();  // callee at 0xd7bcc0

    void* ptr;  // 00
};

struct Member1D8_d7c4f0
{
    ~Member1D8_d7c4f0();  // callee at 0xd5aa30

    void* ptr;  // 00
};

class RefCountBase_d7c4f0
{
public:
    virtual ~RefCountBase_d7c4f0();  // callee at 0xcf3100

    std::int32_t refCount;  // 08
};
static_assert(sizeof(RefCountBase_d7c4f0) == 0x10, "RefCountBase_d7c4f0 size");

class LoadTaskData_d7c4f0 : public RefCountBase_d7c4f0
{
public:
    ~LoadTaskData_d7c4f0() override;  // compared: 0xd7c4f0

    std::uint64_t       unk10;    // 010
    std::uint64_t       unk18;    // 018
    NodeList_d7c4f0     list20;   // 020
    std::uint64_t       unk28;    // 028
    SubObj30_d7c4f0*    ptr30;    // 030
    std::uint64_t       unk38;    // 038
    ReleasePtr40_d7c4f0 ptr40;    // 040
    SharedString_d7c4f0 str48;    // 048
    std::uint64_t       unk50;    // 050
    std::uint64_t       unk58;    // 058
    std::uint64_t       unk60;    // 060
    std::uint64_t       unk68;    // 068
    std::uint64_t       unk70;    // 070
    Member78_d7c4f0     mem78;    // 078
    void*               bufC8;    // 0C8
    std::uint32_t       unkD0;    // 0D0
    std::int32_t        stateD4;  // 0D4
    std::uint64_t       unkD8;    // 0D8
    std::uint64_t       unkE0;    // 0E0
    RefPtrE8_d7c4f0     ptrE8;    // 0E8
    MemberF0_d7c4f0     memF0;    // 0F0
    Lock_d7c4f0         lock138;  // 138
    Member160_d7c4f0    mem160;   // 160
    Member168_d7c4f0    mem168;   // 168
    Member170_d7c4f0    mem170;   // 170
    Lock_d7c4f0         lock178;  // 178
    EntryArray_d7c4f0   arr1A0;   // 1A0
    EntryArray_d7c4f0   arr1B8;   // 1B8
    std::uint64_t       unk1D0;   // 1D0
    Member1D8_d7c4f0    mem1D8;   // 1D8
};
static_assert(offsetof(LoadTaskData_d7c4f0, list20) == 0x20, "list20 offset");
static_assert(offsetof(LoadTaskData_d7c4f0, ptr30) == 0x30, "ptr30 offset");
static_assert(offsetof(LoadTaskData_d7c4f0, ptr40) == 0x40, "ptr40 offset");
static_assert(offsetof(LoadTaskData_d7c4f0, str48) == 0x48, "str48 offset");
static_assert(offsetof(LoadTaskData_d7c4f0, mem78) == 0x78, "mem78 offset");
static_assert(offsetof(LoadTaskData_d7c4f0, bufC8) == 0xC8, "bufC8 offset");
static_assert(offsetof(LoadTaskData_d7c4f0, stateD4) == 0xD4, "stateD4 offset");
static_assert(offsetof(LoadTaskData_d7c4f0, ptrE8) == 0xE8, "ptrE8 offset");
static_assert(offsetof(LoadTaskData_d7c4f0, memF0) == 0xF0, "memF0 offset");
static_assert(offsetof(LoadTaskData_d7c4f0, lock138) == 0x138, "lock138 offset");
static_assert(offsetof(LoadTaskData_d7c4f0, mem160) == 0x160, "mem160 offset");
static_assert(offsetof(LoadTaskData_d7c4f0, mem168) == 0x168, "mem168 offset");
static_assert(offsetof(LoadTaskData_d7c4f0, mem170) == 0x170, "mem170 offset");
static_assert(offsetof(LoadTaskData_d7c4f0, lock178) == 0x178, "lock178 offset");
static_assert(offsetof(LoadTaskData_d7c4f0, arr1A0) == 0x1A0, "arr1A0 offset");
static_assert(offsetof(LoadTaskData_d7c4f0, arr1B8) == 0x1B8, "arr1B8 offset");
static_assert(offsetof(LoadTaskData_d7c4f0, mem1D8) == 0x1D8, "mem1D8 offset");
