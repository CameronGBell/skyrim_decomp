// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from 0x12728d0 (unmapped/support/Function_12728d0), an original reconstruction from the pinned image listing: same removal, over smart pointers to shared objects.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayHeapAllocator, BSTArrayBase, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// NavMesh: EXE_RTTI; declared in the included header. The callers at 0x4c2030 and 0x4c2250 remove navmeshes
// RemoveElements_ce0980: CRASHLOGGER_PDB(59818@2026.10.24); BSTArrayBase::RemoveElements, written as a free function under the name the merged unit Function_12728d0.h gives it
// SharedPointerArray, SharedPointerArray::RemoveRange, SharedPointerArray::DestroyElements, a_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_553eb0.h"
#include "../../skyrim_shared/pathfinding/NavMesh_4b9170.h"

// Closes the gap that removed elements leave in an array.
void RemoveElements_ce0980(void* a_base, void* a_data, std::uint32_t a_first, std::uint32_t a_last,
                           std::uint32_t a_count, std::uint32_t a_stride);

// An engine array that holds one reference to each of its shared objects.
template <class T>
class SharedPointerArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    using Element = BSTSmartPointer<T>;

    // Removes a_count elements starting at a_first and closes the gap; when a_count is the whole array it only empties it.
    void RemoveRange(std::uint32_t a_first, std::uint32_t a_count)
    {
        const std::uint32_t oldSize = size;
        const void* const storage = data;
        if (a_count == oldSize) {
            if (storage) {
                DestroyElements(0, oldSize);
                size = 0;
            }
        } else {
            DestroyElements(a_first, a_count);
            RemoveElements_ce0980(&size, data, a_first, a_first + a_count, size - a_first - a_count, sizeof(Element));
            size -= a_count;
        }
    }

private:
    // Releases the references that a_count elements starting at a_first hold.
    void DestroyElements(std::uint32_t a_first, std::uint32_t a_count)
    {
        Element* const elements = static_cast<Element*>(data) + a_first;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            elements[i].~Element();
        }
    }
};

static_assert(sizeof(SharedPointerArray<NavMesh>) == 0x18, "SharedPointerArray size");
