// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// TlsFree: OBSERVED; the kernel32 import
// HazardRecord_19b200, HazardTable_19b200, Slot, slotCount, tlsIndex, slots, usedCount, unk14, threadID, record, ScanRetired_19e980, owner, headHazard, nextHazard, retiredCount, unk1C, retiredList: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

extern "C" __declspec(dllimport) int __stdcall TlsFree(std::uint32_t a_tlsIndex);

// One thread's list of removed queue nodes that other threads may still be reading.
struct HazardRecord_19b200
{
    ~HazardRecord_19b200()
    {
        while (retiredCount != 0) {
            ScanRetired_19e980();
        }
    }

    void ScanRetired_19e980();  // callee at 0x19e980; frees the nodes that no thread protects

    void*         owner;         // 00, the queue
    void**        headHazard;    // 08, where this thread announces the head node it reads
    void**        nextHazard;    // 10, the same for the node after it
    std::uint32_t retiredCount;  // 18
    std::uint32_t unk1C;         // 1C
    void*         retiredList;   // 20
};
static_assert(offsetof(HazardRecord_19b200, retiredCount) == 0x18, "HazardRecord retiredCount offset");
static_assert(sizeof(HazardRecord_19b200) == 0x28, "HazardRecord size");

// The table that the merged bscore/ThreadTable_19a5f0.h constructs. That header declares no destructor and
// leaves the record untyped, so the destructor has its own view of the class here.
struct HazardTable_19b200
{
    struct Slot
    {
        static void operator delete[](void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, false); }

        std::uint32_t threadID;  // 00
        // volatile: a thread claims its slot with an interlocked add to usedCount (0x19cd20) and then stores its record without a lock, while the queue is shared with other threads
        HazardRecord_19b200* volatile record;  // 08
    };
    static_assert(sizeof(Slot) == 0x10, "HazardTable Slot size");

    ~HazardTable_19b200();  // compared: 0x19b200

    std::uint32_t slotCount;  // 00
    std::uint32_t tlsIndex;   // 04
    Slot*         slots;      // 08
    std::uint32_t usedCount;  // 10
    std::uint32_t unk14;      // 14
};
static_assert(offsetof(HazardTable_19b200, slots) == 0x8, "HazardTable slots offset");
static_assert(sizeof(HazardTable_19b200) == 0x18, "HazardTable size");
