// Source exposure: mixed (community declarations through PackageLocation_4a48c0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function12cc3a0, String_12cc3a0, ArrayBase_12cc3a0, ArrayHeapAllocator_12cc3a0, ArrayAllocatorFunctor_12cc3a0, StringArray_12cc3a0, Node_12cc3a0, Owner_12cc3a0, g_parser_12cc3a0, CheckHandle_12b2be0, Parse_12cdfa0: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "PackageLocation_4a48c0.h"

struct String_12cc3a0 : public BSString
{
    explicit String_12cc3a0(const char* a_text)
    {
        // literal: OBSERVED; empty string
        const char* const src = a_text != nullptr ? a_text : "";
        _data = nullptr;
        _size = 0u;
        _capacity = 0u;
        Set(src, 0u);
    }

    const char* QString() const
    {
        // literal: OBSERVED; empty string
        const char* result = "";
        if (_data != nullptr) {
            result = _data;
        }
        return result;
    }

    String_12cc3a0(const String_12cc3a0& a_other)
    {
        _data = nullptr;
        _size = 0u;
        _capacity = 0u;
        Set(a_other.QString(), 0u);
    }

    ~String_12cc3a0() { Clear(); }

    // noexcept: 0x12cc3a0 has a __std_terminate EH state covering MemoryManager::Instance().Deallocate here.
    static void FreeBlock(void* a_ptr) noexcept
    {
        MemoryManager::Instance().Deallocate(a_ptr, false);
    }

    void Clear()
    {
        if (_data != nullptr) {
            FreeBlock(_data);
            _data = nullptr;
        }
    }
};
static_assert(sizeof(String_12cc3a0) == 0x10, "String_12cc3a0 size");

class ArrayBase_12cc3a0
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // external: 0xce0a20

    std::uint32_t size;     // 00
    std::uint32_t field04;  // 04
};
static_assert(sizeof(ArrayBase_12cc3a0) == 0x08, "ArrayBase_12cc3a0 size");

class ArrayHeapAllocator_12cc3a0
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t field0C;   // 0C
};
static_assert(sizeof(ArrayHeapAllocator_12cc3a0) == 0x10, "ArrayHeapAllocator_12cc3a0 size");

struct ArrayAllocatorFunctor_12cc3a0 : public ArrayBase_12cc3a0::IAllocatorFunctor
{
    explicit ArrayAllocatorFunctor_12cc3a0(ArrayHeapAllocator_12cc3a0* a_allocator) : allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    ArrayHeapAllocator_12cc3a0* allocator;  // 08
};

class StringArray_12cc3a0 : public ArrayHeapAllocator_12cc3a0, public ArrayBase_12cc3a0
{
public:
    String_12cc3a0* QItems() { return static_cast<String_12cc3a0*>(this->data); }

    void AddUnchecked(const String_12cc3a0& a_item)
    {
        const std::uint32_t index = AddUninitialized(ArrayAllocatorFunctor_12cc3a0(this), this->capacity, sizeof(String_12cc3a0));
        new (&QItems()[index]) String_12cc3a0(a_item);
    }
};
static_assert(sizeof(StringArray_12cc3a0) == 0x18, "StringArray_12cc3a0 size");

struct Node_12cc3a0
{
    const char*   text;        // 00
    std::uint64_t field08[3];  // 08
    Node_12cc3a0* next;        // 20
};
static_assert(offsetof(Node_12cc3a0, next) == 0x20, "Node_12cc3a0::next offset");

struct Owner_12cc3a0
{
    std::uint64_t field00[3];  // 00
    std::int64_t  handle;      // 18
    std::int32_t  status;      // 20
    std::uint32_t field24;     // 24
    void*         cached;      // 28
    Node_12cc3a0* head;        // 30
};
static_assert(offsetof(Owner_12cc3a0, handle) == 0x18, "Owner_12cc3a0::handle offset");
static_assert(offsetof(Owner_12cc3a0, status) == 0x20, "Owner_12cc3a0::status offset");
static_assert(offsetof(Owner_12cc3a0, cached) == 0x28, "Owner_12cc3a0::cached offset");
static_assert(offsetof(Owner_12cc3a0, head) == 0x30, "Owner_12cc3a0::head offset");

extern std::uint8_t g_parser_12cc3a0;  // external: 0x17f95a0

std::int32_t CheckHandle_12b2be0(std::int64_t a_handle);       // external: 0x12b2be0
void         Parse_12cdfa0(void* a_parser, void** a_cached);   // external: 0x12cdfa0

std::int32_t Function12cc3a0(Owner_12cc3a0* a_self, StringArray_12cc3a0* a_out);  // compared: 0x12cc3a0
