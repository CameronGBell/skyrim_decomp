// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations, CrashLogger PDB names, sibling symbol map names and sibling comparisons through hkReferencedObject_af3a50.h; the Fallout 4 sibling-derived hkTrackerTypeTreeCache_abe170.h for the free list).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkTrackerScanSnapshot: EXE_RTTI
// AddEntry, Take, AddSpace, storage, a_type, a_key, a_size, a_owner, type, key, size, index, first, count, owner: GUESS(low)
// ScanRange_ab87a0, ScanEntry_ab87a0: GUESS(low) STANDIN
// hkFreeList: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// elementSize, blockSize, alignment, elementsPerBlock, allocator: GUESS(medium); what the function behind the constructor (0xabc360) stores there
// unk48, unk58, unk60, unk68, ThreadBuffer, a_allocator, a_elementSize, a_alignment, a_blockSize, kElementSize, kBlockSize, unk00, unk10, unk18, unk20, unk30, unk40, unk50, unk70, unkE0, unkE8, unkF8, unk108, a_other: GUESS(low); members are named by their offset, which with the size is from the listing
// ScanInput_ab9050, unk08, ranges, buffer, a_input, a_ownerRef: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// Hands out elements of one size from large blocks.
struct hkFreeList
{
    hkFreeList(std::size_t a_elementSize, std::size_t a_alignment, std::size_t a_blockSize, hkMemoryAllocator* a_allocator, hkMemoryAllocator* a_other);  // callee at 0xabb9a0

    void* AddSpace();  // callee at 0xabbf50
    // This list also keeps the allocator and block sizes used during construction.
    // Reuse a returned element before drawing from the current block.
    void* Take()
    {
        void* storage = unk00;
        if (storage) {
            --unk68;
            unk00 = *static_cast<void**>(storage);
        } else if (unk40 >= unk48) {
            storage = AddSpace();
        } else {
            storage = unk40;
            --unk68;
            unk40 += elementSize;
        }
        return storage;
    }

    void*              unk00;             // 00
    std::size_t        elementSize;       // 08, rounded up to the alignment
    std::uint64_t      unk10;             // 10
    std::uint64_t      unk18;             // 18
    std::uint64_t      unk20;             // 20
    std::size_t        blockSize;         // 28
    std::size_t        alignment;         // 30
    std::size_t        elementsPerBlock;  // 38
    char*              unk40;             // 40
    char*              unk48;             // 48
    hkMemoryAllocator* allocator;         // 50, the calling thread's one when none is given
    hkMemoryAllocator* unk58;             // 58
    std::uint64_t      unk60;             // 60
    std::uint64_t      unk68;             // 68
};

// Elements that lie in blocks of the calling thread's allocator.
struct ThreadBuffer
{
    // Copy the source buffer.
    ThreadBuffer(const ThreadBuffer& a_other);  // callee at 0xab26e0
    ThreadBuffer(hkMemoryAllocator& a_allocator) :
        unk10(&a_allocator),
        unk18(-1)
    {}

    hkArray<void*>     unk00;  // 00
    hkMemoryAllocator* unk10;  // 10
    std::int64_t       unk18;  // 18
};

// The copy establishes the record size. The three words follow Record in hkTrackerScanSnapshot_ab9340.h. Their meanings are unknown.
struct ScanRange_ab87a0
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
};

// The input supplies a list of ranges and the buffer copied into the snapshot.
struct ScanInput_ab9050
{
    std::uint64_t             unk00[2];  // 00
    hkArray<ScanRange_ab87a0> ranges;  // 10
    ThreadBuffer             buffer;  // 20
};

struct ScanEntry_ab87a0
{
    void*             type;
    std::uintptr_t    key;
    std::size_t       size;
    int               index;
    int               first;
    int               count;
    ScanRange_ab87a0* owner;
};

// What a scan of the used memory found.
class hkTrackerScanSnapshot : public hkReferencedObject
{
public:
    enum
    {
        kElementSize = 0x30,
        kBlockSize = 0x1000
    };

    ScanEntry_ab87a0* AddEntry(void* a_type, std::uintptr_t a_key, std::size_t a_size, ScanRange_ab87a0* a_owner);
    hkTrackerScanSnapshot();
    hkTrackerScanSnapshot(const ScanInput_ab9050& a_input, hkReferencedObject* a_ownerRef);
    ~hkTrackerScanSnapshot() override;

    hkArray<ScanEntry_ab87a0*> unk10;   // 10
    hkPointerMap              unk20;   // 20
    hkArray<ScanRange_ab87a0> unk30;   // 30
    hkArray<void*>            unk40;   // 40
    ThreadBuffer              unk50;   // 50
    hkFreeList                unk70;   // 70
    hkReferencedObject*       unkE0;   // E0
    hkPointerMap              unkE8;   // E8
    hkArray<void*>            unkF8;   // F8
    hkArray<void*>            unk108;  // 108
};
static_assert(sizeof(hkTrackerScanSnapshot) == 0x118, "hkTrackerScanSnapshot size");
