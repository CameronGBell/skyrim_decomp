// Source exposure: mixed (the pinned image listing; through NiPointer.h and BSTArrayBase_86e2a0.h, CommonLibSSE-NG declarations, sibling decompilation code and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the count, the smart pointer and their bodies come from the included headers.
// SPDX-License-Identifier: CC0-1.0
// RefObject202aa0, RefObject203b80, RefObject441490, RefObject441590, RefObject5650c0, RefObject7c4ad0, RefObject82c510, RefObject98c660, RefObject1051760, RefObject105cac0, RefObject1514530: GUESS(low) STANDIN; the classes the pointers refer to are not known, only that they are reference counted like NiRefObject
// NiPointerArray, NiPointerArray::RemoveRange, NiPointerArray::Clear, NiPointerArray::items, NiPointerArray::capacity, NiPointerArray::unk0C, NiPointerArray::count: GUESS(low); the layout is the engine's heap array
#pragma once

#include "../gamebryo/nimain/NiPointer.h"
#include "BSTArrayBase_86e2a0.h"
#include <cstdint>

// Empty: one stand-in class for each array.
class RefObject202aa0 : public NiRefObject
{
};

class RefObject203b80 : public NiRefObject
{
};

class RefObject441490 : public NiRefObject
{
};

class RefObject441590 : public NiRefObject
{
};

class RefObject5650c0 : public NiRefObject
{
};

class RefObject7c4ad0 : public NiRefObject
{
};

class RefObject82c510 : public NiRefObject
{
};

class RefObject98c660 : public NiRefObject
{
};

class RefObject1051760 : public NiRefObject
{
};

class RefObject105cac0 : public NiRefObject
{
};

class RefObject1514530 : public NiRefObject
{
};

// An array that holds a reference to each of its objects.
template <class T>
class NiPointerArray
{
public:
    // Releases a run of objects and closes the gap they leave.
    void RemoveRange(std::uint32_t a_first, std::uint32_t a_removed)
    {
        if (a_removed == count._size) {
            Clear();
        } else {
            NiPointer<T>* item = items + a_first;
            for (std::uint32_t i = 0; i < a_removed; ++i) {
                item->~NiPointer();
                ++item;
            }
            count.RemoveElements(items, a_first, a_first + a_removed, count._size - a_first - a_removed, sizeof(NiPointer<T>));
            count._size -= a_removed;
        }
    }

    void Clear()
    {
        if (items) {
            const std::uint32_t size = count._size;
            NiPointer<T>*       item = items;
            for (std::uint32_t i = 0; i < size; ++i) {
                item->~NiPointer();
                ++item;
            }
            count._size = 0;
        }
    }

private:
    NiPointer<T>* items;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    BSTArrayBase  count;     // 10
};
static_assert(sizeof(NiPointerArray<RefObject202aa0>) == 0x18, "NiPointerArray size");
