// Source exposure: mixed (community declarations; the pinned image listing; the public Fallout 4, Fallout 3, New Vegas sibling sources identified by the origin check; the 2013 sibling symbol map through the merged declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CellReferenceTable, Entry, ConstIterator, GetOccupied, BeginImpl, EndImpl, ForEachImpl, key, capacity, entries, current, end: SYMBOLS(tesv-2013-map); as in skyrim_shared/world/CellReferenceTable_2ceac0.h
// next, BSContainer, ForEachResult, kStop, kContinue, NiPointer, TESForm, TESBoundObject, TESObjectREFR, OBJ_REFR, FormType, Door, formFlags, formID, formType, data, objectReference: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NavMeshObstacleManager, QueueObstacleUpdate: CRASHLOGGER_PDB(59818@2026.10.24); as in skyrim_shared/pathfinding/NavMeshObstacleManager_4c96a0.h
// TESForm::HasObstacle, GetOpenState, OpenState, kOpen, TESObjectDOOR, IsSliding: GUESS(low)
// ObstacleQueuer2cdd80, Function4c9af0, g_obstacleManager21a05a8, Slot01 to Slot1C, unk00, unk08, unk0C, unk10, unk18, unk1B, unk30: GUESS(low)
// ptr, a_ref, a_rhs, a_object, a_visit, a_current, a_end, a_start, a_other, it, last, result, first, start, occupied, base, manager: GUESS(low)
// BSHandleRefObject: from the included header, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31 resembles NiPointer::NiPointer (origin check, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402fad30.cpp:113 resembles NiPointer::NiPointer (origin check, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:19 resembles NiPointer::NiPointer (origin check, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (origin check, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (origin check, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (origin check, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 resembles NiPointer::Acquire (origin check, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (origin check, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_3_o2.cpp:921 resembles ConstIterator::operator++ (origin check, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSHandleRefObject.h"

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

// A reference-counting pointer.
template <class T>
class NiPointer
{
public:
    explicit NiPointer(T* a_object) : ptr(a_object)
    {
        if (ptr) {
            ptr->IncRefCount();
        }
    }
    // Adapted from NiPointer in skyrim/ai/combat/CombatPathingGoalPolicy.h.
    // RULE-EXCEPTION: R17, the copy stores the pointer both before and after acquiring the reference.
    NiPointer(const NiPointer& a_rhs) : ptr(a_rhs.ptr) { ptr = Acquire(a_rhs.ptr); }
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    static T* Acquire(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    T* ptr;  // 00
};

enum class FormType : std::uint8_t
{
    Door = 0x1D
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual bool HasObstacle() const;  // 1D

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint16_t unk18;      // 18
    FormType      formType;   // 1A
    std::uint8_t  unk1B[5];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class TESObjectDOOR : public TESBoundObject
{
public:
    bool IsSliding() const;  // callee at 0x2831c0
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

enum class OpenState : std::uint32_t
{
    kOpen = 1
};

OpenState GetOpenState(const TESObjectREFR* a_ref);  // callee at 0x1da110

class NavMeshObstacleManager
{
public:
    void QueueObstacleUpdate(TESObjectREFR* a_ref);  // callee at 0x4c96a0
    void Function4c9af0(TESObjectREFR* a_ref);       // callee at 0x4c9af0
};
extern NavMeshObstacleManager* g_obstacleManager21a05a8;  // pointer at 0x21a05a8

// Tells the navigation mesh about the references that stand in the way.
class ObstacleQueuer2cdd80
{
public:
    // An open door that swings blocks another place than a closed or sliding one.
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        if (a_ref) {
            if (a_ref->HasObstacle()) {
                g_obstacleManager21a05a8->QueueObstacleUpdate(a_ref.get());
            }
            if (a_ref->data.objectReference->formType == FormType::Door) {
                if (GetOpenState(a_ref.get()) == OpenState::kOpen) {
                    const auto* door = static_cast<TESObjectDOOR*>(a_ref->data.objectReference);
                    if (!door->IsSliding()) {
                        g_obstacleManager21a05a8->QueueObstacleUpdate(a_ref.get());
                    }
                } else {
                    g_obstacleManager21a05a8->Function4c9af0(a_ref.get());
                }
            }
        }
        return BSContainer::ForEachResult::kContinue;
    }
};

// The references of a cell: a scatter table of counted pointers without values. An entry is in use when it has a next one.
class CellReferenceTable
{
    struct Entry
    {
        NiPointer<TESObjectREFR> key;   // 00
        Entry*                   next;  // 08
    };
    static_assert(sizeof(Entry) == 0x10, "CellReferenceTable::Entry size");

    struct ConstIterator
    {
        ConstIterator() : current(nullptr), end(nullptr) {}
        ConstIterator(Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        const Entry& operator*() const { return *current; }
        const ConstIterator& operator++()
        {
            do {
                ++current;
            } while (current < end && !current->next);
            return *this;
        }

        Entry*       current;  // 00
        const Entry* end;      // 08
    };

    // The first used entry from a_start on, or a_end.
    static Entry* GetOccupied(Entry* a_start, const Entry* a_end)
    {
        bool occupied = false;
        Entry* current = a_start;
        while (!occupied && current < a_end) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    ConstIterator BeginImpl() const
    {
        ConstIterator first;
        Entry* start = entries;
        if (start) {
            const Entry* last = start + capacity;
            first = ConstIterator(GetOccupied(start, last), last);
        }
        return first;
    }

    ConstIterator EndImpl() const
    {
        if (Entry* start = entries) {
            Entry* last = start + capacity;
            return ConstIterator(last, last);
        }
        return ConstIterator();
    }

public:
    // Calls the visitor for each reference until it asks to stop; returns its last answer.
    template <class Visitor>
    BSContainer::ForEachResult ForEachImpl(Visitor& a_visit) const
    {
        ConstIterator it = BeginImpl();
        const ConstIterator last = EndImpl();
        auto result = BSContainer::ForEachResult::kContinue;
        while (it != last && result == BSContainer::ForEachResult::kContinue) {
            result = a_visit((*it).key);
            ++it;
        }
        return result;
    }

private:
    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint32_t unk08;     // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    Entry*        entries;   // 20
};
static_assert(sizeof(CellReferenceTable) == 0x28, "CellReferenceTable size");
