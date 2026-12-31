// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the release of the values follows the merged twin at 0x9044c0
// SPDX-License-Identifier: CC0-1.0
// FxResponseArgsList: EXE_RTTI
// FxResponseArgsList::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// FxResponseArgsList::FxResponseArgsList, FxResponseArgsList::values, FxValueArray, FxValueArray::data, FxValueArray::size, FxValueArray::capacity, DestroyItems_905220, a_data, a_size, a_block: GUESS(low)
// MemoryHeap_904680, MemoryHeap_904680::Slot00 to MemoryHeap_904680::Slot11, MemoryHeap_904680::Free, g_memoryHeap_904680: GUESS(low) STANDIN; the heap object of the interface library
#pragma once

#include <cstddef>
#include <cstdint>

#include "FxResponseArgs_904b50.h"

class MemoryHeap_904680
{
public:
    virtual void Slot00();             // 00
    virtual void Slot01();             // 01
    virtual void Slot02();             // 02
    virtual void Slot03();             // 03
    virtual void Slot04();             // 04
    virtual void Slot05();             // 05
    virtual void Slot06();             // 06
    virtual void Slot07();             // 07
    virtual void Slot08();             // 08
    virtual void Slot09();             // 09
    virtual void Slot10();             // 0A
    virtual void Slot11();             // 0B
    virtual void Free(void* a_block);  // 0C
};

extern MemoryHeap_904680* g_memoryHeap_904680;  // rva: 0x3275ae0

// Destroys a_size interface values; declared only.
void DestroyItems_905220(void* a_data, std::uint64_t a_size);  // callee at 0x905220

// A growing array of interface values.
class FxValueArray
{
public:
    FxValueArray() : data(nullptr), size(0), capacity(0) {}
    ~FxValueArray()
    {
        DestroyItems_905220(data, size);
        g_memoryHeap_904680->Free(data);
    }

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};
static_assert(sizeof(FxValueArray) == 0x18, "FxValueArray size");

class FxResponseArgsList : public FxResponseArgsBase
{
public:
    // The destructor, compared at 0x904680 and in its deleting form at 0x904ce0, is the implicit one.
    FxResponseArgsList();  // emission helper, not compared

    FxValueArray values;  // 08
};
static_assert(sizeof(FxResponseArgsList) == 0x20, "the size the deleting destructor frees");
