// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSSpinLock and BSSpinLockGuard from bscore/BSSpinLockGuard_14b8dd0.h (MIT); scatter-table walk follows skyrim_shared/world/ForEachReferenceFunc_1abd40.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_14b8dd0.h, labelled there
// Node_1acc70, BaseForm_1acc70, ExtraList_1acc70, Ref_1acc70, RefEntry_1acc70, RefIter_1acc70, RefSet_1acc70, Cell_1acc70, Function1acc70, unk00, flagsF4, SetFlag0, unk08, formType1A, kActivatorType, GetPrimitive_16d850, Get3D_70, Check_2ffa40, SetFlag_26eca0, baseObj40, unk48, extraList70, value00, next08, cur, end, unk00_04, capacity04, unk08_20, entries20, GetOccupied, BeginImpl, EndImpl, ForEach, unk00_90, refs90, unkB8, spinLock120, Visitor, a_set, a_flag, a_cur, a_end, a_start, a_other, a_visit, a_self: GUESS(low) STANDIN
// BaseSlot01, BaseSlot02, BaseSlot03, BaseSlot04, BaseSlot05, BaseSlot06, BaseSlot07, BaseSlot08, BaseSlot09, BaseSlot0A, BaseSlot0B, BaseSlot0C, BaseSlot0D, BaseSlot0E, BaseSlot0F, BaseSlot10, BaseSlot11, BaseSlot12, BaseSlot13, BaseSlot14, BaseSlot15, BaseSlot16, BaseSlot17, BaseSlot18, BaseSlot19, BaseSlot1A, BaseSlot1B, BaseSlot1C, BaseSlot1D, BaseSlot1E, BaseSlot1F, BaseSlot20, BaseSlot21, BaseSlot22, BaseSlot23, BaseSlot24, BaseSlot25, BaseSlot26, BaseSlot27, BaseSlot28, BaseSlot29, BaseSlot2A, BaseSlot2B, BaseSlot2C, BaseSlot2D, BaseSlot2E, BaseSlot2F, BaseSlot30, BaseSlot31, BaseSlot32, BaseSlot33, BaseSlot34, BaseSlot35, BaseSlot36, BaseSlot37, BaseSlot38, BaseSlot39, BaseSlot3A, BaseSlot3B, BaseSlot3C, BaseSlot3D, BaseSlot3E, BaseSlot3F, BaseSlot40, BaseSlot41, BaseSlot42, RefSlot01, RefSlot02, RefSlot03, RefSlot04, RefSlot05, RefSlot06, RefSlot07, RefSlot08, RefSlot09, RefSlot0A, RefSlot0B, RefSlot0C, RefSlot0D, RefSlot0E, RefSlot0F, RefSlot10, RefSlot11, RefSlot12, RefSlot13, RefSlot14, RefSlot15, RefSlot16, RefSlot17, RefSlot18, RefSlot19, RefSlot1A, RefSlot1B, RefSlot1C, RefSlot1D, RefSlot1E, RefSlot1F, RefSlot20, RefSlot21, RefSlot22, RefSlot23, RefSlot24, RefSlot25, RefSlot26, RefSlot27, RefSlot28, RefSlot29, RefSlot2A, RefSlot2B, RefSlot2C, RefSlot2D, RefSlot2E, RefSlot2F, RefSlot30, RefSlot31, RefSlot32, RefSlot33, RefSlot34, RefSlot35, RefSlot36, RefSlot37, RefSlot38, RefSlot39, RefSlot3A, RefSlot3B, RefSlot3C, RefSlot3D, RefSlot3E, RefSlot3F, RefSlot40, RefSlot41, RefSlot42, RefSlot43, RefSlot44, RefSlot45, RefSlot46, RefSlot47, RefSlot48, RefSlot49, RefSlot4A, RefSlot4B, RefSlot4C, RefSlot4D, RefSlot4E, RefSlot4F, RefSlot50, RefSlot51, RefSlot52, RefSlot53, RefSlot54, RefSlot55, RefSlot56, RefSlot57, RefSlot58, RefSlot59, RefSlot5A, RefSlot5B, RefSlot5C, RefSlot5D, RefSlot5E, RefSlot5F, RefSlot60, RefSlot61, RefSlot62, RefSlot63, RefSlot64, RefSlot65, RefSlot66, RefSlot67, RefSlot68, RefSlot69, RefSlot6A, RefSlot6B, RefSlot6C, RefSlot6D, RefSlot6E, RefSlot6F: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_14b8dd0.h"

struct Node_1acc70
{
    void SetFlag0(bool a_set)
    {
        if (a_set) {
            flagsF4 |= 1u;
        } else {
            flagsF4 &= ~1u;
        }
    }

    std::uint8_t  unk00[0xF4];  // 00
    std::uint32_t flagsF4;      // F4
};
static_assert(offsetof(Node_1acc70, flagsF4) == 0xF4, "Node_1acc70::flagsF4 offset");

class BaseForm_1acc70
{
public:
    static constexpr std::uint8_t kActivatorType = 0x18u;

    virtual ~BaseForm_1acc70();
    virtual void BaseSlot01();
    virtual void BaseSlot02();
    virtual void BaseSlot03();
    virtual void BaseSlot04();
    virtual void BaseSlot05();
    virtual void BaseSlot06();
    virtual void BaseSlot07();
    virtual void BaseSlot08();
    virtual void BaseSlot09();
    virtual void BaseSlot0A();
    virtual void BaseSlot0B();
    virtual void BaseSlot0C();
    virtual void BaseSlot0D();
    virtual void BaseSlot0E();
    virtual void BaseSlot0F();
    virtual void BaseSlot10();
    virtual void BaseSlot11();
    virtual void BaseSlot12();
    virtual void BaseSlot13();
    virtual void BaseSlot14();
    virtual void BaseSlot15();
    virtual void BaseSlot16();
    virtual void BaseSlot17();
    virtual void BaseSlot18();
    virtual void BaseSlot19();
    virtual void BaseSlot1A();
    virtual void BaseSlot1B();
    virtual void BaseSlot1C();
    virtual void BaseSlot1D();
    virtual void BaseSlot1E();
    virtual void BaseSlot1F();
    virtual void BaseSlot20();
    virtual void BaseSlot21();
    virtual void BaseSlot22();
    virtual void BaseSlot23();
    virtual void BaseSlot24();
    virtual void BaseSlot25();
    virtual void BaseSlot26();
    virtual void BaseSlot27();
    virtual void BaseSlot28();
    virtual void BaseSlot29();
    virtual void BaseSlot2A();
    virtual void BaseSlot2B();
    virtual void BaseSlot2C();
    virtual void BaseSlot2D();
    virtual void BaseSlot2E();
    virtual void BaseSlot2F();
    virtual void BaseSlot30();
    virtual void BaseSlot31();
    virtual void BaseSlot32();
    virtual void BaseSlot33();
    virtual void BaseSlot34();
    virtual void BaseSlot35();
    virtual void BaseSlot36();
    virtual void BaseSlot37();
    virtual void BaseSlot38();
    virtual void BaseSlot39();
    virtual void BaseSlot3A();
    virtual void BaseSlot3B();
    virtual void BaseSlot3C();
    virtual void BaseSlot3D();
    virtual void BaseSlot3E();
    virtual void BaseSlot3F();
    virtual void BaseSlot40();
    virtual void BaseSlot41();
    virtual bool BaseSlot42() const;  // 42

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType1A;   // 1A
};
static_assert(offsetof(BaseForm_1acc70, formType1A) == 0x1A, "BaseForm_1acc70::formType1A offset");

struct ExtraList_1acc70
{
    void* GetPrimitive_16d850() const;  // callee at 0x16d850
};

class Ref_1acc70
{
public:
    virtual ~Ref_1acc70();
    virtual void         RefSlot01();
    virtual void         RefSlot02();
    virtual void         RefSlot03();
    virtual void         RefSlot04();
    virtual void         RefSlot05();
    virtual void         RefSlot06();
    virtual void         RefSlot07();
    virtual void         RefSlot08();
    virtual void         RefSlot09();
    virtual void         RefSlot0A();
    virtual void         RefSlot0B();
    virtual void         RefSlot0C();
    virtual void         RefSlot0D();
    virtual void         RefSlot0E();
    virtual void         RefSlot0F();
    virtual void         RefSlot10();
    virtual void         RefSlot11();
    virtual void         RefSlot12();
    virtual void         RefSlot13();
    virtual void         RefSlot14();
    virtual void         RefSlot15();
    virtual void         RefSlot16();
    virtual void         RefSlot17();
    virtual void         RefSlot18();
    virtual void         RefSlot19();
    virtual void         RefSlot1A();
    virtual void         RefSlot1B();
    virtual void         RefSlot1C();
    virtual void         RefSlot1D();
    virtual void         RefSlot1E();
    virtual void         RefSlot1F();
    virtual void         RefSlot20();
    virtual void         RefSlot21();
    virtual void         RefSlot22();
    virtual void         RefSlot23();
    virtual void         RefSlot24();
    virtual void         RefSlot25();
    virtual void         RefSlot26();
    virtual void         RefSlot27();
    virtual void         RefSlot28();
    virtual void         RefSlot29();
    virtual void         RefSlot2A();
    virtual void         RefSlot2B();
    virtual void         RefSlot2C();
    virtual void         RefSlot2D();
    virtual void         RefSlot2E();
    virtual void         RefSlot2F();
    virtual void         RefSlot30();
    virtual void         RefSlot31();
    virtual void         RefSlot32();
    virtual void         RefSlot33();
    virtual void         RefSlot34();
    virtual void         RefSlot35();
    virtual void         RefSlot36();
    virtual void         RefSlot37();
    virtual void         RefSlot38();
    virtual void         RefSlot39();
    virtual void         RefSlot3A();
    virtual void         RefSlot3B();
    virtual void         RefSlot3C();
    virtual void         RefSlot3D();
    virtual void         RefSlot3E();
    virtual void         RefSlot3F();
    virtual void         RefSlot40();
    virtual void         RefSlot41();
    virtual void         RefSlot42();
    virtual void         RefSlot43();
    virtual void         RefSlot44();
    virtual void         RefSlot45();
    virtual void         RefSlot46();
    virtual void         RefSlot47();
    virtual void         RefSlot48();
    virtual void         RefSlot49();
    virtual void         RefSlot4A();
    virtual void         RefSlot4B();
    virtual void         RefSlot4C();
    virtual void         RefSlot4D();
    virtual void         RefSlot4E();
    virtual void         RefSlot4F();
    virtual void         RefSlot50();
    virtual void         RefSlot51();
    virtual void         RefSlot52();
    virtual void         RefSlot53();
    virtual void         RefSlot54();
    virtual void         RefSlot55();
    virtual void         RefSlot56();
    virtual void         RefSlot57();
    virtual void         RefSlot58();
    virtual void         RefSlot59();
    virtual void         RefSlot5A();
    virtual void         RefSlot5B();
    virtual void         RefSlot5C();
    virtual void         RefSlot5D();
    virtual void         RefSlot5E();
    virtual void         RefSlot5F();
    virtual void         RefSlot60();
    virtual void         RefSlot61();
    virtual void         RefSlot62();
    virtual void         RefSlot63();
    virtual void         RefSlot64();
    virtual void         RefSlot65();
    virtual void         RefSlot66();
    virtual void         RefSlot67();
    virtual void         RefSlot68();
    virtual void         RefSlot69();
    virtual void         RefSlot6A();
    virtual void         RefSlot6B();
    virtual void         RefSlot6C();
    virtual void         RefSlot6D();
    virtual void         RefSlot6E();
    virtual void         RefSlot6F();
    virtual Node_1acc70* Get3D_70() const;  // 70

    bool Check_2ffa40() const;          // callee at 0x2ffa40
    void SetFlag_26eca0(bool a_flag);   // callee at 0x26eca0

    std::uint8_t     unk08[0x38];  // 08
    BaseForm_1acc70* baseObj40;    // 40
    std::uint8_t     unk48[0x28];  // 48
    ExtraList_1acc70 extraList70;  // 70
};
static_assert(offsetof(Ref_1acc70, baseObj40) == 0x40, "Ref_1acc70::baseObj40 offset");
static_assert(offsetof(Ref_1acc70, extraList70) == 0x70, "Ref_1acc70::extraList70 offset");

struct RefEntry_1acc70
{
    Ref_1acc70*     value00;  // 00
    RefEntry_1acc70* next08;  // 08
};
static_assert(offsetof(RefEntry_1acc70, next08) == 0x08, "RefEntry_1acc70::next08 offset");
static_assert(sizeof(RefEntry_1acc70) == 0x10, "RefEntry_1acc70 size");

struct RefIter_1acc70
{
    RefIter_1acc70() : cur(nullptr), end(nullptr) {}
    RefIter_1acc70(RefEntry_1acc70* a_cur, const RefEntry_1acc70* a_end) : cur(a_cur), end(a_end) {}

    const RefIter_1acc70& operator++()
    {
        do {
            ++cur;
        } while (cur < end && !cur->next08);
        return *this;
    }

    bool                   operator!=(const RefIter_1acc70& a_other) const { return cur != a_other.cur; }
    const RefEntry_1acc70& operator*() const { return *cur; }

    RefEntry_1acc70*       cur;  // 00
    const RefEntry_1acc70* end;  // 08
};

struct RefSet_1acc70
{
    static RefEntry_1acc70* GetOccupied(RefEntry_1acc70* a_start, const RefEntry_1acc70* a_end)
    {
        bool             occupied = false;
        RefEntry_1acc70* current = a_start;
        while (!occupied && current < a_end) {
            if (current->next08) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    RefIter_1acc70 BeginImpl() const
    {
        RefIter_1acc70   first;
        RefEntry_1acc70* start = entries20;
        if (start) {
            const RefEntry_1acc70* last = start + capacity04;
            first = RefIter_1acc70(GetOccupied(start, last), last);
        }
        return first;
    }

    RefIter_1acc70 EndImpl() const
    {
        if (RefEntry_1acc70* start = entries20) {
            RefEntry_1acc70* last = start + capacity04;
            return RefIter_1acc70(last, last);
        }
        return RefIter_1acc70();
    }

    template <class Visitor>
    std::uint32_t ForEach(Visitor& a_visit) const
    {
        RefIter_1acc70       it = BeginImpl();
        const RefIter_1acc70 last = EndImpl();
        std::uint32_t        result = 1u;
        while (it != last && result == 1u) {
            result = a_visit((*it).value00);
            ++it;
        }
        return result;
    }

    std::uint32_t    unk00_04;        // 00
    std::uint32_t    capacity04;      // 04
    std::uint8_t     unk08_20[0x18];  // 08
    RefEntry_1acc70* entries20;       // 20
};
static_assert(offsetof(RefSet_1acc70, capacity04) == 0x04, "RefSet_1acc70::capacity04 offset");
static_assert(offsetof(RefSet_1acc70, entries20) == 0x20, "RefSet_1acc70::entries20 offset");
static_assert(sizeof(RefSet_1acc70) == 0x28, "RefSet_1acc70 size");

struct Cell_1acc70
{
    std::uint8_t  unk00_90[0x90];  // 000
    RefSet_1acc70 refs90;          // 090
    std::uint8_t  unkB8[0x68];     // 0B8
    BSSpinLock    spinLock120;     // 120
};
static_assert(offsetof(Cell_1acc70, refs90) == 0x90, "Cell_1acc70::refs90 offset");
static_assert(offsetof(Cell_1acc70, spinLock120) == 0x120, "Cell_1acc70::spinLock120 offset");

// Locks a_self's reference set and updates visibility/flag state on loaded 3D references according to *a_flag.
std::uint32_t Function1acc70(Cell_1acc70* a_self, const bool* a_flag);  // compared: 0x1acc70
