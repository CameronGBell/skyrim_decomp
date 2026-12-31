// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona6a940, ArrayBase_a6a940, ArrayHeapAllocator_a6a940, ArrayAllocatorFunctor_a6a940, FileArray_a6a940, TESFile_a6a940, DataHandler_a6a940, Entry_a6a940, Owner_a6a940, g_dataHandler_a6a940, ProcessFiles_1c0550, ClearEntries_a77130, Notify_57f8e0: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class ArrayBase_a6a940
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

    ArrayBase_a6a940();   // external: 0xce0970
    ~ArrayBase_a6a940();  // external: 0xce0ca0

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // external: 0xce0a20

    std::uint32_t size;     // 00
    std::uint32_t field04;  // 04
};
static_assert(sizeof(ArrayBase_a6a940) == 0x08, "ArrayBase_a6a940 size");

class ArrayHeapAllocator_a6a940
{
public:
    ArrayHeapAllocator_a6a940();   // external: 0xce0cb0
    ~ArrayHeapAllocator_a6a940();  // external: 0xce0f30

    void Free();  // external: 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t field0C;   // 0C
};
static_assert(sizeof(ArrayHeapAllocator_a6a940) == 0x10, "ArrayHeapAllocator_a6a940 size");

struct ArrayAllocatorFunctor_a6a940 : public ArrayBase_a6a940::IAllocatorFunctor
{
    explicit ArrayAllocatorFunctor_a6a940(ArrayHeapAllocator_a6a940* a_allocator) : allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    ArrayHeapAllocator_a6a940* allocator;  // 08
};

template <class T>
class FileArray_a6a940 : public ArrayHeapAllocator_a6a940, public ArrayBase_a6a940
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFFu;

    FileArray_a6a940() {}

    ~FileArray_a6a940()
    {
        if (this->data != nullptr) {
            this->Free();
            this->size = 0u;
        }
    }

    T*       Data() const { return static_cast<T*>(this->data); }
    T&       operator[](std::uint32_t a_index) const { return Data()[a_index]; }
    std::uint32_t Size() const { return this->size; }

    void Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized(ArrayAllocatorFunctor_a6a940(this), this->capacity, sizeof(T));
        if (index != kNotFound) {
            new (Data() + index) T(a_item);
        }
    }
};
static_assert(sizeof(FileArray_a6a940<void*>) == 0x18, "FileArray_a6a940 size");

struct TESFile_a6a940
{
    void SetChecked(bool a_checked);  // external: 0x1ce4e0
};

struct DataHandler_a6a940
{
    TESFile_a6a940* LookupModByName(const char* a_name);  // external: 0x1bd730
    void            Update(bool a_flag);                  // external: 0x1bfa80
};

struct Entry_a6a940
{
    const char*  name;           // 00
    std::uint8_t field08[0xA1];  // 08
    bool         enabled;        // A9
    bool         blocked;        // AA

    void SetActive(bool a_active);  // external: 0xa77390
};
static_assert(offsetof(Entry_a6a940, enabled) == 0xA9, "Entry_a6a940::enabled offset");
static_assert(offsetof(Entry_a6a940, blocked) == 0xAA, "Entry_a6a940::blocked offset");

struct Owner_a6a940
{
    std::uint64_t              field00[2];  // 00
    FileArray_a6a940<Entry_a6a940*> entries;  // 10
};
static_assert(offsetof(Owner_a6a940, entries) == 0x10, "Owner_a6a940::entries offset");

extern DataHandler_a6a940* g_dataHandler_a6a940;  // external: 0x219ded8

void ProcessFiles_1c0550(FileArray_a6a940<TESFile_a6a940*>* a_files);  // external: 0x1c0550
void ClearEntries_a77130(FileArray_a6a940<Entry_a6a940*>* a_entries);  // external: 0xa77130
void Notify_57f8e0();                                                  // external: 0x57f8e0

void Functiona6a940(Owner_a6a940* a_self);  // compared: 0xa6a940
