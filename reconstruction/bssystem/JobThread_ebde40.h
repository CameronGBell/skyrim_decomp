// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; declarations and layouts written from the pinned image listing, names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BSJobs, BSJobs::JobThread, BSJobs::JobThread::FindStealableJob: CRASHLOGGER_PDB(59818@2026.10.24)
// JobRecord, JobSlot, priorityLimit, jobType, priority, record, slots, kSlotCount, unk00, unk08, unk14, unk18, unk1C, unk68, unk000, a_record, GetSlot, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSJobs
{
    // The number of job slots a thread scans.
    constexpr std::size_t kSlotCount = 0x100;

    // A queued job record, as far as scheduling reads it.
    struct JobRecord
    {
        std::uint8_t unk00[0x60];    // 00
        void* jobType;               // 60
        std::uint8_t unk68[0x38];    // 68
        std::int32_t priorityLimit;  // A0
    };
    static_assert(offsetof(JobRecord, priorityLimit) == 0xA0, "JobRecord::priorityLimit offset");

    // One job slot.
    struct JobSlot
    {
        JobRecord* record;        // 00
        void* unk08;              // 08
        std::int32_t priority;    // 10
        std::int32_t unk14;       // 14
        std::int32_t unk18;       // 18
        std::int32_t unk1C;       // 1C
    };
    static_assert(sizeof(JobSlot) == 0x20, "JobSlot size");

    class JobThread
    {
    public:
        // Returns the slot at an index. The scan ends on a null result, which only a missing slot table gives.
        JobSlot* GetSlot(std::uint8_t a_index) { return &slots[a_index]; }

        JobSlot* FindStealableJob(const JobRecord* a_record);  // compared: 0xebde40

        std::uint8_t unk000[0xA58];  // 000
        JobSlot* slots;               // A58
    };
    static_assert(offsetof(JobThread, slots) == 0xA58, "JobThread::slots offset");
}
