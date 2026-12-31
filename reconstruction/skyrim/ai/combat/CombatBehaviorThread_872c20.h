// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling-build source; community declarations through MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_7_o2.cpp:546 (the class layout and the constructor; the destructor was written from the listing)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140210000_f_o2.cpp:57 (Find; through the merged bscore/BSTArray_ce0980.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_6_o2.cpp:479 (Find; through the same header; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_6_o2.cpp:1326 (RemoveAt and RemoveAll; through the same header; CC0-1.0)
// Adapted bodies: Find, RemoveAt, RemoveAll and the destructor of SmallArray_872c20, from the merged bscore/BSTArray_ce0980.h, where the destructor body is BSTSmallArray::Clear
// CombatBehaviorThread_872c20: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a view of CombatBehaviorThread, whose merged declaration keeps the two arrays as plain data. CrashLogger gives this function the name of the constructor, but its caller at 0x86de50 frees the object right after the call
// stack, stackPos, parent, bufferSize, size: CRASHLOGGER_PDB(59818@2026.10.24)
// node, position: GUESS(low)
// Find, RemoveAt, RemoveAll: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// children: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the counterpart declares a list of child threads there
// BSTArrayBase, MoveItems, Free, _size: from the merged bscore/BSTArray_ce0980.h, labelled there; here the base holds only its count
// BSTSmallArrayHeapAllocator_872c20, SmallStorage_872c20, SmallArray_872c20, BehaviorStack_872c20, BehaviorFrame_872c20, kNotFound_872c20, moreLocal, following, FreeBuffer, frames, unk128: GUESS(low)
// SPDX-License-Identifier: CC0-1.0
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

constexpr std::uint32_t kNotFound_872c20 = 0xFFFFFFFF;

// The element count of an engine array.
class BSTArrayBase
{
public:
    ~BSTArrayBase();  // callee at 0xce0ca0

    void MoveItems(void* a_data, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t _size;  // 00
};

// The storage of an engine array that keeps a few elements inside itself.
class BSTSmallArrayHeapAllocator_872c20
{
public:
    void Free();  // callee at 0xce2900

    // The elements, wherever they are kept.
    void* GetData() { return capacity < 0 ? static_cast<void*>(local) : heap; }

    std::int32_t  capacity;  // 00; negative while the elements are stored inline
    std::uint32_t unk04;     // 04
    union
    {
        void*        heap;
        std::uint8_t local[8];
    };  // 08
};

// The storage with room for the rest of the inline elements.
template <std::size_t InlineBytes>
class SmallStorage_872c20 : public BSTSmallArrayHeapAllocator_872c20
{
public:
    std::uint8_t moreLocal[InlineBytes - 8];  // 10
};

template <class T, std::size_t Count>
class SmallArray_872c20 : public SmallStorage_872c20<sizeof(T) * Count>, public BSTArrayBase
{
public:
    // Gives the storage back.
    ~SmallArray_872c20()
    {
        if (data()) {
            this->Free();
            _size = 0;
        }
    }

    T* data() { return static_cast<T*>(this->GetData()); }
    T& operator[](std::uint32_t a_index) { return data()[a_index]; }

    // The index of the first element equal to the value, or kNotFound_872c20.
    std::uint32_t Find(const T& a_value)
    {
        std::uint32_t       found = kNotFound_872c20;
        const std::uint32_t count = _size;
        for (std::uint32_t i = 0; i < count && found == kNotFound_872c20; ++i) {
            if ((*this)[i] == a_value) {
                found = i;
            }
        }
        return found;
    }

    // Empties the array but keeps the storage.
    void RemoveAll()
    {
        if (data()) {
            _size = 0;
        }
    }

    // Removes the element at an index, keeping the order of the rest.
    void RemoveAt(std::uint32_t a_index)
    {
        if (_size == 1) {
            RemoveAll();
        } else {
            const std::uint32_t following = _size - a_index - 1;
            MoveItems(data(), a_index, a_index + 1, following, sizeof(T));
            --_size;
        }
    }
};

// The memory that the running behaviors are built in.
struct BehaviorStack_872c20
{
    ~BehaviorStack_872c20() { FreeBuffer(buffer); }

    // noexcept: the exception data has a terminate state that covers the memory manager calls and starts after the pointer is read
    static void FreeBuffer(char* a_buffer) noexcept { MemoryManager::Instance().Deallocate(a_buffer, false); }

    char*         buffer;      // 00
    std::uint32_t bufferSize;  // 08
    std::uint32_t size;        // 0C
};

struct BehaviorFrame_872c20
{
    const void*   node;      // 00
    std::uint32_t position;  // 08
};

class CombatBehaviorThread_872c20
{
public:
    ~CombatBehaviorThread_872c20();  // compared: 0x872c20

    BehaviorStack_872c20                               stack;        // 000
    SmallArray_872c20<BehaviorFrame_872c20, 16>        frames;       // 010
    std::uint32_t                                      stackPos;     // 120
    std::uint64_t                                      unk128[7];    // 128
    CombatBehaviorThread_872c20*                       parent;       // 160
    SmallArray_872c20<CombatBehaviorThread_872c20*, 4> children;     // 168
};
static_assert(offsetof(CombatBehaviorThread_872c20, frames) == 0x10, "frames offset");
static_assert(offsetof(CombatBehaviorThread_872c20, parent) == 0x160, "parent offset");
static_assert(offsetof(CombatBehaviorThread_872c20, children) == 0x168, "children offset");
static_assert(sizeof(CombatBehaviorThread_872c20) == 0x198, "CombatBehaviorThread_872c20 size");
