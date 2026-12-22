// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// DataItem: CRASHLOGGER_PDB(59818@2026.10.24); element type of the array in ExtraAttachedArrows3D, whose constructor calls this function
// BSTArray, BSTArray::Function17e460, DataItem::unk00, DataItem::unk08, DataItem::unk10, GetElements, a_first, a_number, a_ptr, RefPtr, RefPtr::ptr, RefPtr::AddRef, RefPtr::Release, elements: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// A pointer that takes a reference to what it holds and releases it when destroyed.
class RefPtr
{
public:
    RefPtr(void* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            AddRef(ptr);
        }
    }
    ~RefPtr()
    {
        if (ptr) {
            Release(ptr);
        }
    }

    static void AddRef(void* a_ptr);
    static void Release(void* a_ptr);

    void* ptr;  // 00
};

// One 0x18-byte array element: two counted pointers and a third word.
struct DataItem
{
    DataItem() : unk00(nullptr), unk08(nullptr), unk10(nullptr) {}

    RefPtr unk00;  // 00
    RefPtr unk08;  // 08
    void*  unk10;  // 10
};
static_assert(sizeof(DataItem) == 0x18, "DataItem size");

// The element pointer at the start of the array; the rest of the array is not used here.
class BSTArray
{
public:
    void Function17e460(std::uint32_t a_first, std::uint32_t a_number);  // compared: 0x17e460

    void* GetElements() const { return elements; }

    void* elements;  // 00
};
