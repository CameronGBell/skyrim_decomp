// Source exposure: mixed (the pinned image listing; community declarations and 2013 symbol map names through BSSpinLockGuard_14b8dd0.h and CellReferenceTable_2ceac0.h; public Fallout 4 sibling resemblances reported after drafting).
// Code origin: Whocares66-Dev (#6332) reconstructed the unit from the pinned image listing; CellReferenceTable walk adapted from skyrim_shared/world/CellReferenceTable_2ceac0.h; spin lock guard from bscore/BSSpinLockGuard_14b8dd0.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CellReferenceTable_2cfda0::{GetOccupied, BeginImpl, EndImpl, ForEachImpl, ConstIterator} from skyrim_shared/world/CellReferenceTable_2ceac0.h (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (origin check only, file not opened and nothing adapted from it for this note, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_3_o2.cpp:921 resembles ConstIterator::operator++ (origin check only, file not opened and nothing adapted from it for this note, CC0-1.0)
// ConstIterator, GetOccupied, BeginImpl, EndImpl, ForEachImpl: SYMBOLS(tesv-2013-map); as labelled in CellReferenceTable_2ceac0.h
// Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as labelled in CellReferenceTable_2ceac0.h
// kStop, kContinue, IncRefCount, DecRefCount, DeleteThis, get, a_rhs, GetTeleportData: GUESS(low); local stand-in names corresponding to the names labelled in CellReferenceTable_2ceac0.h
// HandleRef_2cfda0, NiPtr_2cfda0, Form_2cfda0, Door_2cfda0, RefObj_2cfda0, RefList_2cfda0, Visitor_2cfda0, CellReferenceTable_2cfda0, Entry, Cell_2cfda0: GUESS(low) STANDIN
// Function2cfda0, ForEachResult_2cfda0, Retain, AsDoor, HasRandomTeleports, RandomlyTeleportsTo, Add, refCount, ptr, formFlags10, formType1A, baseForm40, space00, list08: GUESS(low)
// key, current, end, capacity04, entries20, references090, spinLock120, unk00, unk08, unk0C, unk10, unk14, unk18, unk1B, unk30, unk000, unk0B8: GUESS(low)
// T, Visitor, a_object, a_space, a_ref, a_current, a_end, a_other, a_start, a_visit, a_cell, a_visitor, occupied, first, start, last, it, result, guard, visit, door: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSSpinLockGuard_14b8dd0.h"

class Door_2cfda0;

enum class ForEachResult_2cfda0
{
    kStop = 0,
    kContinue = 1
};

class HandleRef_2cfda0
{
public:
    virtual ~HandleRef_2cfda0();  // 00
    virtual void DeleteThis();    // 01

    // Increments the reference count.
    void IncRefCount()
    {
        // Reference counts are updated atomically across threads.
        _InterlockedIncrement(&refCount);
    }

    // Releases a reference and deletes the object when the masked count reaches zero.
    void DecRefCount()
    {
        // Reference counts are updated atomically across threads.
        if ((_InterlockedDecrement(&refCount) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(HandleRef_2cfda0, refCount) == 0x08, "HandleRef_2cfda0::refCount offset");

template <class T>
class NiPtr_2cfda0
{
public:
    // RULE-EXCEPTION: R17, the original stores the pointer both before and after incrementing the count.
    NiPtr_2cfda0(const NiPtr_2cfda0& a_rhs) : ptr(a_rhs.ptr)
    {
        ptr = Retain(a_rhs.ptr);
    }

    // Releases the held reference.
    ~NiPtr_2cfda0()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Returns the stored pointer.
    T* get() const { return ptr; }
    // Provides access to the referenced object.
    T* operator->() const { return ptr; }
    // Tests whether the pointer holds a reference.
    explicit operator bool() const { return ptr != nullptr; }

private:
    // Takes a reference to a non-null object.
    static T* Retain(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    T* ptr;  // 00
};

class Form_2cfda0
{
public:
    virtual ~Form_2cfda0();  // 00

    Door_2cfda0* AsDoor();

    std::uint64_t unk08;        // 08
    std::uint32_t formFlags10;  // 10
    std::uint32_t unk14;        // 14
    std::uint16_t unk18;        // 18
    std::uint8_t  formType1A;   // 1A
    std::uint8_t  unk1B[5];     // 1B
};
static_assert(offsetof(Form_2cfda0, formFlags10) == 0x10, "Form_2cfda0::formFlags10 offset");
static_assert(offsetof(Form_2cfda0, formType1A) == 0x1A, "Form_2cfda0::formType1A offset");
static_assert(sizeof(Form_2cfda0) == 0x20, "Form_2cfda0 size");

class Door_2cfda0 : public Form_2cfda0
{
public:
    bool HasRandomTeleports() const;                    // external: 0x284a70
    bool RandomlyTeleportsTo(Form_2cfda0* a_space);     // external: 0x284a90
};

// Returns the door view only for a door form.
inline Door_2cfda0* Form_2cfda0::AsDoor()
{
    return (formType1A == 0x1D) ? static_cast<Door_2cfda0*>(this) : nullptr;
}

class RefObj_2cfda0 : public Form_2cfda0, public HandleRef_2cfda0
{
public:
    void* GetTeleportData();  // external: 0x301090

    std::uint8_t unk30[0x10];  // 30
    Form_2cfda0* baseForm40;   // 40
};
static_assert(offsetof(RefObj_2cfda0, refCount) == 0x28, "RefObj_2cfda0::refCount offset");
static_assert(offsetof(RefObj_2cfda0, baseForm40) == 0x40, "RefObj_2cfda0::baseForm40 offset");

class RefList_2cfda0
{
public:
    void Add(NiPtr_2cfda0<RefObj_2cfda0> a_ref);  // external: 0x2cdac0
};

struct Visitor_2cfda0
{
    Form_2cfda0*    space00;  // 00
    RefList_2cfda0* list08;   // 08
};
static_assert(offsetof(Visitor_2cfda0, list08) == 0x08, "Visitor_2cfda0::list08 offset");

class CellReferenceTable_2cfda0
{
    struct Entry
    {
        NiPtr_2cfda0<RefObj_2cfda0> key;   // 00
        Entry*                      next;  // 08
    };
    static_assert(sizeof(Entry) == 0x10, "CellReferenceTable_2cfda0::Entry size");

    struct ConstIterator
    {
        // Constructs an empty iterator.
        ConstIterator() : current(nullptr), end(nullptr) {}
        // Sets the current entry and the end of the range.
        ConstIterator(Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

        // Compares the current entries.
        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        // Returns the current entry.
        const Entry& operator*() const { return *current; }
        // Advances to the next occupied entry or the end.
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

    // Finds the first occupied entry in the range.
    static Entry* GetOccupied(Entry* a_start, const Entry* a_end)
    {
        bool   occupied = false;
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

    // Starts at the first occupied entry.
    ConstIterator BeginImpl() const
    {
        ConstIterator first;
        Entry*        start = entries20;
        if (start) {
            const Entry* last = start + capacity04;
            first = ConstIterator(GetOccupied(start, last), last);
        }
        return first;
    }

    // Returns the past-the-end iterator.
    ConstIterator EndImpl() const
    {
        if (Entry* start = entries20) {
            Entry* last = start + capacity04;
            return ConstIterator(last, last);
        }
        return ConstIterator();
    }

public:
    // Visits occupied entries until the visitor stops or the table ends.
    template <class Visitor>
    ForEachResult_2cfda0 ForEachImpl(Visitor& a_visit) const
    {
        ConstIterator       it = BeginImpl();
        const ConstIterator last = EndImpl();
        auto                result = ForEachResult_2cfda0::kContinue;
        while (it != last && result == ForEachResult_2cfda0::kContinue) {
            result = a_visit((*it).key);
            ++it;
        }
        return result;
    }

private:
    std::uint32_t unk00;       // 00
    std::uint32_t capacity04;  // 04
    std::uint32_t unk08;       // 08
    std::uint32_t unk0C;       // 0C
    std::uint64_t unk10;       // 10
    std::uint64_t unk18;       // 18
    Entry*        entries20;   // 20
};
static_assert(sizeof(CellReferenceTable_2cfda0) == 0x28, "CellReferenceTable_2cfda0 size");

class Cell_2cfda0
{
public:
    std::uint8_t              unk000[0x90];   // 000
    CellReferenceTable_2cfda0 references090;  // 090
    std::uint8_t              unk0B8[0x68];   // 0B8
    BSSpinLock                spinLock120;    // 120
};
static_assert(offsetof(Cell_2cfda0, references090) == 0x90, "Cell_2cfda0::references090 offset");
static_assert(offsetof(Cell_2cfda0, spinLock120) == 0x120, "Cell_2cfda0::spinLock120 offset");

ForEachResult_2cfda0 Function2cfda0(Cell_2cfda0* a_cell, Visitor_2cfda0& a_visitor);  // compared: 0x2cfda0
