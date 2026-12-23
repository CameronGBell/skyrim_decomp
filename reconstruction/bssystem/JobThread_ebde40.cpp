// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// best, i, slot: GUESS(low)
// 0xebde40 BSJobs::JobThread::FindStealableJob
// CI hash: 0xebde40 ?FindStealableJob@JobThread@BSJobs@@QEAAPEAUJobSlot@2@PEBUJobRecord@2@@Z
// Adapted bodies: none
#include "JobThread_ebde40.h"

// Returns the highest-priority slot holding a job of the same type that does not exceed the record's limit.
BSJobs::JobSlot* BSJobs::JobThread::FindStealableJob(const JobRecord* a_record)
{
    JobSlot* best = nullptr;
    std::size_t i = 0;
    do {
        JobSlot* slot = GetSlot(static_cast<std::uint8_t>(i++));
        if (!slot) {
            break;
        }
        if (slot->record && slot->record->jobType == a_record->jobType && slot->priority <= a_record->priorityLimit) {
            best = best ? (slot->priority > best->priority ? slot : best) : slot;
        }
    } while (i < kSlotCount);
    return best;
}
