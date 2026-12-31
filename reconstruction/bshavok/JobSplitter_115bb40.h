// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SplitJob, JobSplitter: GUESS(low) STANDIN; only what these functions need is declared
// unk00, unk10, unk18, unk70, unk78, begin, end, Split: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// One part of the work. A new part starts as a copy of the first one.
struct alignas(16) SplitJob
{
    std::uint64_t unk00[2];   // 00
    void*         unk10;      // 10
    std::uint64_t unk18[11];  // 18
    void*         unk70;      // 70
    void*         unk78;      // 78
    std::int32_t  begin;      // 80
    std::int32_t  end;        // 84
};
static_assert(sizeof(SplitJob) == 0x90, "SplitJob size");

class JobSplitter
{
public:
    static void Split(void* a_unk1, std::int32_t a_numItems, void* a_unk3, void* a_unk4, std::int32_t a_numJobs, SplitJob* a_jobs);
};
