// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x115bb40 JobSplitter::Split
// CI hash: 0x115bb40 ?Split@JobSplitter@@SAXPEAXH00HPEAUSplitJob@@@Z
// Adapted bodies: none.
#include "JobSplitter_115bb40.h"

// Fills one job and copies it so that every job gets an equal range; the last one takes the rest.
void JobSplitter::Split(void* a_unk1, std::int32_t a_numItems, void* a_unk3, void* a_unk4, std::int32_t a_numJobs, SplitJob* a_jobs)
{
    const std::int32_t numJobs = a_numJobs > a_numItems ? a_numItems : a_numJobs;
    // NOTE: original quirk, nothing stops a division by zero when there are no items or no jobs.
    const std::int32_t perJob = a_numItems / numJobs;
    a_jobs[0].unk78 = a_unk3;
    a_jobs[0].end = perJob;
    a_jobs[0].unk10 = a_unk4;
    a_jobs[0].unk70 = a_unk1;
    a_jobs[0].begin = 0;
    for (std::int32_t i = 1; i < numJobs; i++) {
        a_jobs[i] = a_jobs[0];
        a_jobs[i].begin = i * perJob;
        a_jobs[i].end = i * perJob + perJob;
    }
    a_jobs[numJobs - 1].end = a_numItems;
}
