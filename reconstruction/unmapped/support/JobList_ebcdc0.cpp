// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xebcdc0 JobList::ctor
// Adapted bodies: none.
#include "JobList_ebcdc0.h"

// Reserve job and index storage, initialize the completion event and select the worker limit.
JobList::JobList(const char* label, bool enable, unsigned requested, unsigned jobCount,
                 unsigned extra, unsigned level, void* owner, bool preferWorkers)
    : jobs(jobCount + 2 * extra + 1),
      pending(extra + 1),
      indices(extra + 1),
      name(label),
      slots{nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr},
      context(owner),
      completed(0),
      capacity(jobCount),
      priority(level),
      head(0),
      tail(0),
      workers(requested < 32 ? requested : 32),
      flags(0),
      enabled(enable)
{
    if (g_JobListWorkerCount > 6 && (preferWorkers || workers > 6)) {
        flags = 0x40;
    } else {
        flags = 0;
    }
    initialize();
}
