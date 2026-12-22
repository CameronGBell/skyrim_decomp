// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectCELL, TESObjectCELL::ClearReferenceParentCellsIterate: CRASHLOGGER_PDB(59818@2026.10.24)
// Cell2db8a0Count, Destroy, Release, refs, Cell2db8a0Object, unknown00, counter, Cell2db8a0Ref, ptr, Cell2db8a0Slot, value, next, Cell2db8a0Set, capacity, unknown08, slots, Cell2db8a0Allocator, Resize, Cell2db8a0Array, storage, data, limit, count, Append, Cell2db8a0Adapter, array, Cell2db8a0Visit, accepted, result, cell, output, Cell2db8a0Clear, Cell2db8a0Length, Cell2db8a0Allocator::~Cell2db8a0Allocator, Cell2db8a0Visit::operator(), size, unknown14, Cell2db8a0Iterator, current, atEnd, Cell2db8a0Iterator::operator++, Cell2db8a0Iterator::Cell2db8a0Iterator, Cell2db8a0Ref::Cell2db8a0Ref, Cell2db8a0Ref::~Cell2db8a0Ref, Cell2db8a0Adapter::Cell2db8a0Adapter: GUESS(low)
#pragma once

#include <intrin.h>
#include <new>

struct Cell2db8a0Count
{
    virtual void Destroy();
    virtual void Release();
// volatile: Interlocked operations share this reference count across threads.
    volatile long refs;
};

struct Cell2db8a0Object
{
    unsigned char unknown00[0x20];
    Cell2db8a0Count counter;
};

struct Cell2db8a0Ref
{
    Cell2db8a0Object* ptr;

// Retain a copy of the reference while visiting the cell.
    Cell2db8a0Ref(const Cell2db8a0Ref& other) : ptr(other.ptr)
    {
        auto* object = other.ptr;
        if (object) {
// Retain the shared object atomically.
            _InterlockedIncrement(&object->counter.refs);
        }
        ptr = object;
    }

// Release the object when the last counted reference goes away.
    ~Cell2db8a0Ref()
    {
        if (ptr) {
            auto& counter = ptr->counter;
// Drop the shared reference atomically.
            if ((_InterlockedDecrement(&counter.refs) & 0x3ff) == 0) {
                counter.Release();
            }
        }
    }
};

struct Cell2db8a0Slot
{
    Cell2db8a0Ref value;
    Cell2db8a0Slot* next;
};

struct Cell2db8a0Set
{
    unsigned unknown00;
    unsigned capacity;
    unsigned char unknown08[0x18];
    Cell2db8a0Slot* slots;
};

struct Cell2db8a0Iterator
{
    Cell2db8a0Slot* current;
    Cell2db8a0Slot* limit;

// Bind the iterator to a table and skip unoccupied leading slots.
    Cell2db8a0Iterator(const Cell2db8a0Set& set, bool atEnd) :
        current(nullptr), limit(nullptr)
    {
        if (set.slots) {
            limit = set.slots + set.capacity;
            bool found = false;
            auto* slot = atEnd ? limit : set.slots;
            if (!atEnd) {
                while (!found && slot < limit) {
                    if (slot->next) {
                        found = true;
                    } else {
                        ++slot;
                    }
                }
            }
            current = slot;
        }
    }

// Skip empty slots when advancing to the next reference.
    void operator++()
    {
        do {
            ++current;
        } while (current < limit && !current->next);
    }
};

struct Cell2db8a0Allocator
{
    virtual ~Cell2db8a0Allocator();
    virtual void Resize(unsigned) = 0;
};

// Restore the base interface when an array adapter goes out of scope.
inline Cell2db8a0Allocator::~Cell2db8a0Allocator() = default;

struct Cell2db8a0Length
{
    unsigned size;
    unsigned Append(Cell2db8a0Allocator&, unsigned, unsigned);
};

struct Cell2db8a0Array
{
    void* storage;
    Cell2db8a0Ref* data;
    unsigned limit;
    unsigned unknown14;
    Cell2db8a0Length count;
};

struct Cell2db8a0Adapter : Cell2db8a0Allocator
{
    Cell2db8a0Array* array;

// Route storage requests to the destination array.
    explicit Cell2db8a0Adapter(Cell2db8a0Array* owner) : array(owner) {}
    void Resize(unsigned) override;
};

class TESObjectCELL;
unsigned Cell2db8a0Clear(TESObjectCELL*, Cell2db8a0Ref&, bool*);

struct Cell2db8a0Visit
{
    bool* accepted;
    unsigned* result;
    TESObjectCELL* cell;
    Cell2db8a0Array* output;

// Clear one parent link and retain references selected for the output array.
    void operator()(Cell2db8a0Ref value) const
    {
        *accepted = false;
        *result = Cell2db8a0Clear(cell, value, accepted);
        if (*accepted) {
            auto* destination = output;
            auto index = destination->count.Append(Cell2db8a0Adapter(destination), destination->limit, sizeof(value));
            if (index != ~0u) {
                auto* entries = destination->data;
                new (entries + index) Cell2db8a0Ref(value);
            }
        }
    }
};

class TESObjectCELL
{
public:
    static unsigned ClearReferenceParentCellsIterate(Cell2db8a0Set& set, Cell2db8a0Visit*& visit);
};
