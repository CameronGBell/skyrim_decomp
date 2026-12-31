// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a routine that records a key-and-id entry into a global array and seeds a first-entry cache when empty.
// Function597590, Key_597590, String_597590, InitString_597590, Record_597590, IAllocFunctor_597590, ArrayBase_597590, HeapAlloc_597590, AllocFunctor_597590, RecordArray_597590, g_records_597590, g_firstRecord_597590: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Key_597590 {
    Key_597590(const Key_597590& a_other);
    ~Key_597590();

    std::uint32_t unk00;
    std::uint32_t unk04;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
};

static_assert(sizeof(Key_597590) == 0x28, "Key_597590 size");

struct String_597590 {
    String_597590() : data00(nullptr), size08(0), capacity0A(0) {}

    String_597590(const String_597590& a_other) : data00(nullptr), size08(0), capacity0A(0) {
        // literal: OBSERVED; empty string
        Set(a_other.data00 ? a_other.data00 : "", 0);
    }

    ~String_597590();

    void SetEmpty();
    bool Set(const char* a_text, std::uint32_t a_length = 0);

    char* data00;
    std::uint16_t size08;
    std::uint16_t capacity0A;
};

static_assert(offsetof(String_597590, size08) == 0x08, "String_597590::size08 offset");
static_assert(sizeof(String_597590) == 0x10, "String_597590 size");

struct InitString_597590 : String_597590 {
    InitString_597590() { SetEmpty(); }
    InitString_597590(const InitString_597590& a_other) : String_597590(a_other) {}
};

static_assert(sizeof(InitString_597590) == 0x10, "InitString_597590 size");

struct Record_597590 {
    Record_597590(Key_597590 a_key, std::int64_t a_id) {
        Assign(a_key, a_id);
    }

    void Assign(Key_597590 a_key, std::int64_t a_id);

    InitString_597590 str00;
    std::uint64_t val10;
    String_597590 str18;
    std::uint32_t val28;
};

static_assert(offsetof(Record_597590, val10) == 0x10, "Record_597590::val10 offset");
static_assert(offsetof(Record_597590, str18) == 0x18, "Record_597590::str18 offset");
static_assert(offsetof(Record_597590, val28) == 0x28, "Record_597590::val28 offset");
static_assert(sizeof(Record_597590) == 0x30, "Record_597590 size");

struct IAllocFunctor_597590 {
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~IAllocFunctor_597590() {}
};

struct ArrayBase_597590 {
    std::uint32_t AddUninitialized(const IAllocFunctor_597590& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemSize);

    std::uint32_t size00;
};

struct HeapAlloc_597590 {
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    void* data00;
    std::uint32_t capacity08;
};

static_assert(offsetof(HeapAlloc_597590, capacity08) == 0x08, "HeapAlloc_597590::capacity08 offset");
static_assert(sizeof(HeapAlloc_597590) == 0x10, "HeapAlloc_597590 size");

struct AllocFunctor_597590 : IAllocFunctor_597590 {
    explicit AllocFunctor_597590(HeapAlloc_597590* a_alloc) : alloc08(a_alloc) {}
    ~AllocFunctor_597590() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override {
        return alloc08->Allocate(a_count, a_itemSize);
    }

    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override {
        return alloc08->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }

    void Deallocate() const override {
        alloc08->Deallocate();
    }

    HeapAlloc_597590* alloc08;
};

static_assert(offsetof(AllocFunctor_597590, alloc08) == 0x08, "AllocFunctor_597590::alloc08 offset");

struct RecordArray_597590 : HeapAlloc_597590, ArrayBase_597590 {
    void Add(const Record_597590& a_record) {
        const std::uint32_t index = AddUninitialized(AllocFunctor_597590(this), capacity08, sizeof(Record_597590));
        new (static_cast<Record_597590*>(data00) + index) Record_597590(a_record);
    }
};

static_assert(sizeof(RecordArray_597590) == 0x18, "RecordArray_597590 size");

extern RecordArray_597590 g_records_597590;
extern Record_597590 g_firstRecord_597590;

void Function597590(Key_597590 a_key, std::int64_t a_id);
