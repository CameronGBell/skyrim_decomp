// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15965c0, ResourceID_15965c0, Entry_15965c0, Visitor_15965c0, RefObject_15965c0, SmartPtr_15965c0, BatchBuffer_15965c0, Sink_15965c0, Collector_15965c0, Holder_15965c0: GUESS(low) STANDIN
// Packed, Assign, file, ext, dir, name, resourceID, unk110, unk118, unk120, unk124, unk128, entry, DeleteThis, FillEntry, refCount, unk18, unk78, ptr, unk00, count, entries, Flush, sink, buffer, object, a_key, a_other, a_rhs, a_visitor, a_ptr, a_buffer, a_self, a_id, a_holder, obj, visitor, dst, p: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

struct ResourceID_15965c0
{
    // Packs the file hash and extension into a 64-bit key.
    std::uint64_t Packed() const
    {
        return (static_cast<std::uint64_t>(ext) << 32) | file;
    }

    // Unpacks a 64-bit key into the file hash and extension fields.
    void Assign(std::uint64_t a_key)
    {
        file = static_cast<std::uint32_t>(a_key);
        ext = static_cast<std::uint32_t>(a_key >> 32);
    }

    // Copies the directory hash followed by the packed file and extension key.
    ResourceID_15965c0& operator=(const ResourceID_15965c0& a_other)
    {
        dir = a_other.dir;
        Assign(a_other.Packed());
        return *this;
    }

    std::uint32_t file;  // 00
    std::uint32_t ext;   // 04
    std::uint32_t dir;   // 08
};
static_assert(sizeof(ResourceID_15965c0) == 0xC, "ResourceID_15965c0 size");
static_assert(offsetof(ResourceID_15965c0, ext) == 0x4, "ResourceID_15965c0::ext offset");
static_assert(offsetof(ResourceID_15965c0, dir) == 0x8, "ResourceID_15965c0::dir offset");

struct Entry_15965c0
{
    // Zero-initializes all entry fields and clears the name buffer.
    Entry_15965c0() :
        resourceID{ 0, 0, 0 },
        unk110(0),
        unk118(0),
        unk120(0),
        unk124(0.0f),
        unk128(0)
    {
        std::memset(name, 0, sizeof(name));
    }

    // Copies the name string and metadata fields from a_rhs.
    Entry_15965c0& operator=(const Entry_15965c0& a_rhs)
    {
        strcpy_s(name, sizeof(name), a_rhs.name);
        resourceID = a_rhs.resourceID;
        unk110 = a_rhs.unk110;
        unk118 = a_rhs.unk118;
        unk120 = a_rhs.unk120;
        unk124 = a_rhs.unk124;
        unk128 = a_rhs.unk128;
        return *this;
    }

    char               name[0x100];  // 000
    ResourceID_15965c0 resourceID;   // 100
    std::uint64_t      unk110;       // 110
    std::uint64_t      unk118;       // 118
    std::uint32_t      unk120;       // 120
    float              unk124;       // 124
    std::uint32_t      unk128;       // 128
};
static_assert(sizeof(Entry_15965c0) == 0x130, "Entry_15965c0 size");
static_assert(offsetof(Entry_15965c0, resourceID) == 0x100, "Entry_15965c0::resourceID offset");
static_assert(offsetof(Entry_15965c0, unk110) == 0x110, "Entry_15965c0::unk110 offset");
static_assert(offsetof(Entry_15965c0, unk118) == 0x118, "Entry_15965c0::unk118 offset");
static_assert(offsetof(Entry_15965c0, unk120) == 0x120, "Entry_15965c0::unk120 offset");
static_assert(offsetof(Entry_15965c0, unk124) == 0x124, "Entry_15965c0::unk124 offset");
static_assert(offsetof(Entry_15965c0, unk128) == 0x128, "Entry_15965c0::unk128 offset");

struct Visitor_15965c0
{
    Entry_15965c0* entry;  // 00
};

struct RefObject_15965c0
{
    virtual ~RefObject_15965c0();
    virtual void DeleteThis();

    void FillEntry(Visitor_15965c0* a_visitor);  // callee: 0x15958a0

    long         refCount;     // 08
    const char*  name;         // 10
    std::uint8_t unk18[0x60];  // 18
    float        unk78;        // 78
};
static_assert(offsetof(RefObject_15965c0, refCount) == 0x8, "RefObject_15965c0::refCount offset");
static_assert(offsetof(RefObject_15965c0, name) == 0x10, "RefObject_15965c0::name offset");
static_assert(offsetof(RefObject_15965c0, unk78) == 0x78, "RefObject_15965c0::unk78 offset");

struct SmartPtr_15965c0
{
    // Retains a reference to a_ptr when non-null.
    explicit SmartPtr_15965c0(RefObject_15965c0* a_ptr)
    {
        if (a_ptr) {
            // Atomic reference count increment on intrusive smart pointer.
            _InterlockedIncrement(&a_ptr->refCount);
        }
        ptr = a_ptr;
    }

    // Releases the held reference and deletes the object when the count reaches zero.
    ~SmartPtr_15965c0()
    {
        RefObject_15965c0* p = ptr;
        // Atomic reference count decrement on intrusive smart pointer.
        if (p && _InterlockedDecrement(&p->refCount) == 0) {
            p->DeleteThis();
        }
    }

    RefObject_15965c0* ptr;  // 00
};

struct BatchBuffer_15965c0
{
    std::uint8_t  unk00[0xC];     // 000
    std::uint32_t count;          // 00C
    Entry_15965c0 entries[0x40];  // 010
};
static_assert(offsetof(BatchBuffer_15965c0, count) == 0xC, "BatchBuffer_15965c0::count offset");
static_assert(offsetof(BatchBuffer_15965c0, entries) == 0x10, "BatchBuffer_15965c0::entries offset");

struct Sink_15965c0
{
    void Flush(BatchBuffer_15965c0* a_buffer);  // callee: 0x15945b0
};

struct Collector_15965c0
{
    Sink_15965c0*        sink;    // 00
    BatchBuffer_15965c0* buffer;  // 08
};
static_assert(offsetof(Collector_15965c0, buffer) == 0x8, "Collector_15965c0::buffer offset");

struct Holder_15965c0
{
    std::uint8_t       unk00[0x28];  // 00
    RefObject_15965c0* object;       // 28
};
static_assert(offsetof(Holder_15965c0, object) == 0x28, "Holder_15965c0::object offset");

std::uint32_t Function15965c0(Collector_15965c0* a_self, const ResourceID_15965c0* a_id, Holder_15965c0** a_holder);  // compared: 0x15965c0
