// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// GetAllocHeap, thisPtr, HeapType, HT_Global, HT_Local, HT_Dynamic, HT_Mask, DataDesc, AddRef, RefCount, GetSize, Size, Data, GetHeapType, HeapTypeBits, GetData, GetHeap, AllocDataCopy1, pheap, size, sizeFlag, pdata, copySize, pData, pHeap, CopyConstructHelper, src: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GMemoryHeap, g_globalHeap, GString, kLengthIsSize, GStringDH: GUESS(low); names chosen here
// Slot<number>: GUESS(low); names chosen here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_2_o2.cpp:1217 holds the same helper as DataDesc::AddRef (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_3_o2.cpp:1471 holds the same helper as DataDesc::GetSize (found by the origin check; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The memory heap of the library.
class GMemoryHeap
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual GMemoryHeap* GetAllocHeap(const void* thisPtr);  // 0F: the heap that a block lies in
};
extern GMemoryHeap* g_globalHeap;  // external: 0x3275ae0

// A counted string; the two low bits of the pointer say which heap its text comes from.
class GString
{
public:
    // The top bit of a size says that every character is one byte long.
    static constexpr std::size_t kLengthIsSize = static_cast<std::size_t>(1) << 63;

    enum HeapType
    {
        HT_Global = 0,
        HT_Local = 1,
        HT_Dynamic = 2,
        HT_Mask = 3
    };

    // The text with its size and the number of strings that share it.
    struct DataDesc
    {
        void        AddRef() { _InterlockedExchangeAdd(&RefCount, 1); }  // atomic: several threads share strings
        std::size_t GetSize() const { return Size & ~kLengthIsSize; }

        std::size_t Size;      // 00
        long        RefCount;  // 08
        char        Data[1];   // 0C
    };
    static_assert(offsetof(DataDesc, Data) == 0x0C, "GString::DataDesc::Data offset");

    HeapType  GetHeapType() const { return static_cast<HeapType>(HeapTypeBits & HT_Mask); }
    DataDesc* GetData() const { return reinterpret_cast<DataDesc*>(HeapTypeBits & ~static_cast<std::size_t>(HT_Mask)); }

    // The heap that the text of this string comes from.
    GMemoryHeap* GetHeap() const;

protected:
    // Makes a text with one reference in a heap and copies characters into it.
    DataDesc* AllocDataCopy1(GMemoryHeap* pheap, std::size_t size, std::size_t sizeFlag, const char* pdata, std::size_t copySize);  // external: 0xcfda50

    union
    {
        DataDesc*   pData;         // 00
        std::size_t HeapTypeBits;  // 00: the same pointer, read for its low bits
    };
};

// A string that keeps its text in a chosen heap.
class GStringDH : public GString
{
public:
    GMemoryHeap* GetHeap() const { return pHeap; }

    // Makes this a copy of another string; without a heap it takes the heap of the other one.
    void CopyConstructHelper(const GString& src, GMemoryHeap* pheap);  // compared: 0xcfe3d0

private:
    GMemoryHeap* pHeap;  // 08
};
static_assert(sizeof(GStringDH) == 0x10, "GStringDH size");

// The heap that the text of this string comes from.
inline GMemoryHeap* GString::GetHeap() const
{
    GMemoryHeap* pheap = nullptr;
    switch (GetHeapType()) {
    case HT_Global:
        pheap = g_globalHeap;
        break;
    case HT_Local:
        pheap = g_globalHeap->GetAllocHeap(this);
        break;
    case HT_Dynamic:
        pheap = static_cast<const GStringDH*>(this)->GetHeap();
        break;
    default:
        break;
    }
    return pheap;
}
