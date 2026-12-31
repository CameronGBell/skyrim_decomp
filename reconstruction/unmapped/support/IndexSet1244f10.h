// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IndexSet1244f10, IndexSet1244f10::SetMode, IndexSet1244f10::Clear, IndexSet1244f10::flags, IndexSet1244f10::kModeMask, IndexSet1244f10::kLastModeWithoutItems, a_mode: GUESS(low); the class is not identified
// SmallStorage1244f10, SmallStorage1244f10::Free, SmallStorage1244f10::GetData, SmallStorage1244f10::capacity, SmallStorage1244f10::unk04, SmallStorage1244f10::heap, SmallStorage1244f10::local, IndexSet1244f10::storage, IndexSet1244f10::size, IndexSet1244f10::unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The storage of a small array: eight bytes inline, or a heap block once the items no longer fit.
class SmallStorage1244f10
{
public:
    void  Free();  // compared callee: 0xce2900
    void* GetData() { return capacity < 0 ? local : heap; }

    std::int32_t  capacity;  // 00; negative while the items are stored inline
    std::uint32_t unk04;     // 04
    union
    {
        void*        heap;
        std::uint8_t local[8];
    };  // 08
};
static_assert(sizeof(SmallStorage1244f10) == 0x10, "SmallStorage1244f10 size");

class IndexSet1244f10
{
public:
    static constexpr std::uint32_t kModeMask = 3;
    static constexpr std::uint32_t kLastModeWithoutItems = 1;

    // Sets the two mode bits of the flags; the modes 0 and 1 have no items, so they drop the array.
    void SetMode(std::uint32_t a_mode);  // compared: 0x1244f10

    void Clear()
    {
        if (storage.GetData()) {
            storage.Free();
            size = 0;
        }
    }

    SmallStorage1244f10 storage;  // 00
    std::uint32_t       size;     // 10
    std::uint32_t       unk14;    // 14
    std::uint32_t       flags;    // 18
};
static_assert(offsetof(IndexSet1244f10, size) == 0x10, "IndexSet1244f10::size offset");
static_assert(offsetof(IndexSet1244f10, flags) == 0x18, "IndexSet1244f10::flags offset");
