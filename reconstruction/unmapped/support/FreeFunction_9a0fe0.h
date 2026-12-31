// Source exposure: mixed (community declarations through bscore/BSSpinLockGuard_441af0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSSpinLock and BSSpinLockGuard from bscore/BSSpinLockGuard_441af0.h (MIT); scatter-table walk follows skyrim_shared/world/ForEachReferenceFunc_1abd40.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_441af0.h, labelled there
// BaseForm_9a0fe0, Node_9a0fe0, Ref_9a0fe0, Collector_9a0fe0, RefEntry_9a0fe0, RefIter_9a0fe0, RefSet_9a0fe0, Cell_9a0fe0, Function9a0fe0, TestBit_9a0fe0, unk00, unk08, unk10, flags10, parent30, baseObj40, root00, key, next, cur, end, capacity, entries, refs, unkB8, spinLock, GetOccupied, BeginImpl, EndImpl, ForEach, AttachChild_35, DetachChild_38, Get3D_70: GUESS(low) STANDIN
// NodeSlot01 to NodeSlot34, NodeSlot36, NodeSlot37, RefSlot01 to RefSlot6F: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_441af0.h"

// Tests a single bit in a 32-bit flag word by bit index.
inline bool TestBit_9a0fe0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0u;
}

struct BaseForm_9a0fe0
{
    std::uint8_t unk00[0x10];  // 0x00
    std::uint32_t flags10;     // 0x10
};
static_assert(offsetof(BaseForm_9a0fe0, flags10) == 0x10, "BaseForm_9a0fe0::flags10 offset");

class Node_9a0fe0
{
public:
    virtual ~Node_9a0fe0();
    virtual void NodeSlot01();
    virtual void NodeSlot02();
    virtual void NodeSlot03();
    virtual void NodeSlot04();
    virtual void NodeSlot05();
    virtual void NodeSlot06();
    virtual void NodeSlot07();
    virtual void NodeSlot08();
    virtual void NodeSlot09();
    virtual void NodeSlot0A();
    virtual void NodeSlot0B();
    virtual void NodeSlot0C();
    virtual void NodeSlot0D();
    virtual void NodeSlot0E();
    virtual void NodeSlot0F();
    virtual void NodeSlot10();
    virtual void NodeSlot11();
    virtual void NodeSlot12();
    virtual void NodeSlot13();
    virtual void NodeSlot14();
    virtual void NodeSlot15();
    virtual void NodeSlot16();
    virtual void NodeSlot17();
    virtual void NodeSlot18();
    virtual void NodeSlot19();
    virtual void NodeSlot1A();
    virtual void NodeSlot1B();
    virtual void NodeSlot1C();
    virtual void NodeSlot1D();
    virtual void NodeSlot1E();
    virtual void NodeSlot1F();
    virtual void NodeSlot20();
    virtual void NodeSlot21();
    virtual void NodeSlot22();
    virtual void NodeSlot23();
    virtual void NodeSlot24();
    virtual void NodeSlot25();
    virtual void NodeSlot26();
    virtual void NodeSlot27();
    virtual void NodeSlot28();
    virtual void NodeSlot29();
    virtual void NodeSlot2A();
    virtual void NodeSlot2B();
    virtual void NodeSlot2C();
    virtual void NodeSlot2D();
    virtual void NodeSlot2E();
    virtual void NodeSlot2F();
    virtual void NodeSlot30();
    virtual void NodeSlot31();
    virtual void NodeSlot32();
    virtual void NodeSlot33();
    virtual void NodeSlot34();
    virtual void AttachChild_35(Node_9a0fe0* a_child, bool a_firstAvail);  // 0x1A8
    virtual void NodeSlot36();
    virtual void NodeSlot37();
    virtual void DetachChild_38(Node_9a0fe0* a_child);                     // 0x1C0

    std::uint8_t unk08[0x28];  // 0x08
    Node_9a0fe0* parent30;     // 0x30
};
static_assert(offsetof(Node_9a0fe0, parent30) == 0x30, "Node_9a0fe0::parent30 offset");

class Ref_9a0fe0
{
public:
    virtual ~Ref_9a0fe0();
    virtual void RefSlot01();
    virtual void RefSlot02();
    virtual void RefSlot03();
    virtual void RefSlot04();
    virtual void RefSlot05();
    virtual void RefSlot06();
    virtual void RefSlot07();
    virtual void RefSlot08();
    virtual void RefSlot09();
    virtual void RefSlot0A();
    virtual void RefSlot0B();
    virtual void RefSlot0C();
    virtual void RefSlot0D();
    virtual void RefSlot0E();
    virtual void RefSlot0F();
    virtual void RefSlot10();
    virtual void RefSlot11();
    virtual void RefSlot12();
    virtual void RefSlot13();
    virtual void RefSlot14();
    virtual void RefSlot15();
    virtual void RefSlot16();
    virtual void RefSlot17();
    virtual void RefSlot18();
    virtual void RefSlot19();
    virtual void RefSlot1A();
    virtual void RefSlot1B();
    virtual void RefSlot1C();
    virtual void RefSlot1D();
    virtual void RefSlot1E();
    virtual void RefSlot1F();
    virtual void RefSlot20();
    virtual void RefSlot21();
    virtual void RefSlot22();
    virtual void RefSlot23();
    virtual void RefSlot24();
    virtual void RefSlot25();
    virtual void RefSlot26();
    virtual void RefSlot27();
    virtual void RefSlot28();
    virtual void RefSlot29();
    virtual void RefSlot2A();
    virtual void RefSlot2B();
    virtual void RefSlot2C();
    virtual void RefSlot2D();
    virtual void RefSlot2E();
    virtual void RefSlot2F();
    virtual void RefSlot30();
    virtual void RefSlot31();
    virtual void RefSlot32();
    virtual void RefSlot33();
    virtual void RefSlot34();
    virtual void RefSlot35();
    virtual void RefSlot36();
    virtual void RefSlot37();
    virtual void RefSlot38();
    virtual void RefSlot39();
    virtual void RefSlot3A();
    virtual void RefSlot3B();
    virtual void RefSlot3C();
    virtual void RefSlot3D();
    virtual void RefSlot3E();
    virtual void RefSlot3F();
    virtual void RefSlot40();
    virtual void RefSlot41();
    virtual void RefSlot42();
    virtual void RefSlot43();
    virtual void RefSlot44();
    virtual void RefSlot45();
    virtual void RefSlot46();
    virtual void RefSlot47();
    virtual void RefSlot48();
    virtual void RefSlot49();
    virtual void RefSlot4A();
    virtual void RefSlot4B();
    virtual void RefSlot4C();
    virtual void RefSlot4D();
    virtual void RefSlot4E();
    virtual void RefSlot4F();
    virtual void RefSlot50();
    virtual void RefSlot51();
    virtual void RefSlot52();
    virtual void RefSlot53();
    virtual void RefSlot54();
    virtual void RefSlot55();
    virtual void RefSlot56();
    virtual void RefSlot57();
    virtual void RefSlot58();
    virtual void RefSlot59();
    virtual void RefSlot5A();
    virtual void RefSlot5B();
    virtual void RefSlot5C();
    virtual void RefSlot5D();
    virtual void RefSlot5E();
    virtual void RefSlot5F();
    virtual void RefSlot60();
    virtual void RefSlot61();
    virtual void RefSlot62();
    virtual void RefSlot63();
    virtual void RefSlot64();
    virtual void RefSlot65();
    virtual void RefSlot66();
    virtual void RefSlot67();
    virtual void RefSlot68();
    virtual void RefSlot69();
    virtual void RefSlot6A();
    virtual void RefSlot6B();
    virtual void RefSlot6C();
    virtual void RefSlot6D();
    virtual void RefSlot6E();
    virtual void RefSlot6F();
    virtual Node_9a0fe0* Get3D_70();  // 0x380

    std::uint8_t unk08[0x38];     // 0x08
    BaseForm_9a0fe0* baseObj40;   // 0x40
};
static_assert(offsetof(Ref_9a0fe0, baseObj40) == 0x40, "Ref_9a0fe0::baseObj40 offset");

struct Collector_9a0fe0
{
    Node_9a0fe0* root00;  // 0x00
};

struct RefEntry_9a0fe0
{
    Ref_9a0fe0* key;        // 0x00
    RefEntry_9a0fe0* next;  // 0x08
};
static_assert(sizeof(RefEntry_9a0fe0) == 0x10, "RefEntry_9a0fe0 size");

struct RefIter_9a0fe0
{
    RefIter_9a0fe0() : cur(nullptr), end(nullptr) {}
    RefIter_9a0fe0(RefEntry_9a0fe0* a_cur, const RefEntry_9a0fe0* a_end) : cur(a_cur), end(a_end) {}

    bool operator!=(const RefIter_9a0fe0& a_other) const { return cur != a_other.cur; }
    const RefEntry_9a0fe0& operator*() const { return *cur; }
    const RefIter_9a0fe0& operator++()
    {
        do {
            ++cur;
        } while (cur < end && !cur->next);
        return *this;
    }

    RefEntry_9a0fe0* cur;        // 0x00
    const RefEntry_9a0fe0* end;  // 0x08
};

struct RefSet_9a0fe0
{
    static RefEntry_9a0fe0* GetOccupied(RefEntry_9a0fe0* a_start, const RefEntry_9a0fe0* a_end)
    {
        bool occupied = false;
        RefEntry_9a0fe0* cur = a_start;
        while (!occupied && cur < a_end) {
            if (cur->next) {
                occupied = true;
            } else {
                ++cur;
            }
        }
        return cur;
    }

    RefIter_9a0fe0 BeginImpl() const
    {
        RefIter_9a0fe0 first;
        RefEntry_9a0fe0* start = entries;
        if (start) {
            const RefEntry_9a0fe0* last = start + capacity;
            first = RefIter_9a0fe0(GetOccupied(start, last), last);
        }
        return first;
    }

    RefIter_9a0fe0 EndImpl() const
    {
        if (RefEntry_9a0fe0* start = entries) {
            RefEntry_9a0fe0* last = start + capacity;
            return RefIter_9a0fe0(last, last);
        }
        return RefIter_9a0fe0();
    }

    template <class Visitor>
    std::uint32_t ForEach(Visitor& a_visit) const
    {
        RefIter_9a0fe0 it = BeginImpl();
        const RefIter_9a0fe0 last = EndImpl();
        std::uint32_t result = 1u;
        while (it != last && result == 1u) {
            result = a_visit((*it).key);
            ++it;
        }
        return result;
    }

    std::uint64_t unk00;      // 0x00
    std::uint32_t unk08;      // 0x08
    std::uint32_t capacity;   // 0x0C
    std::uint64_t unk10[3];   // 0x10
    RefEntry_9a0fe0* entries; // 0x28
};
static_assert(offsetof(RefSet_9a0fe0, capacity) == 0x0C, "RefSet_9a0fe0::capacity offset");
static_assert(offsetof(RefSet_9a0fe0, entries) == 0x28, "RefSet_9a0fe0::entries offset");
static_assert(sizeof(RefSet_9a0fe0) == 0x30, "RefSet_9a0fe0 size");

struct Cell_9a0fe0
{
    std::uint8_t unk00[0x88];  // 0x00
    RefSet_9a0fe0 refs;        // 0x88
    std::uint8_t unkB8[0x68];  // 0xB8
    BSSpinLock spinLock;       // 0x120
};
static_assert(offsetof(Cell_9a0fe0, refs) == 0x88, "Cell_9a0fe0::refs offset");
static_assert(offsetof(Cell_9a0fe0, spinLock) == 0x120, "Cell_9a0fe0::spinLock offset");

// Locks a_cell and reparents 3D nodes of references whose base form has bit 28 set onto a_collector->root00.
std::uint32_t Function9a0fe0(Cell_9a0fe0* a_cell, Collector_9a0fe0* a_collector);  // compared: 0x9a0fe0
