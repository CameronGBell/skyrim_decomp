// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x12fd640 Function12fd640
// Adapted bodies: none.
#include "FreeFunction_12fd640.h"

namespace
{
    // Adds a millisecond duration (converted to 100-ns ticks) to a system clock time point.
    TimePoint_12fd640 AddMs_12fd640(const TimePoint_12fd640& a_now, const Duration_12fd640& a_ms)
    {
        return TimePoint_12fd640(Duration_12fd640(a_ms.rep * 10000LL + a_now.dur.rep));
    }

    // Converts a millisecond delay into an absolute xtime deadline.
    Xtime_12fd640 ToXtime_12fd640(const Duration_12fd640& a_ms)
    {
        Xtime_12fd640 xt;
        if (a_ms.rep <= 0) {
            xt.sec = 0;
            xt.nsec = 0;
        } else {
            const TimePoint_12fd640 deadline = AddMs_12fd640(TimePoint_12fd640::Now(), a_ms);
            const std::int64_t      deadlineNs = deadline.dur.rep * 100LL;
            xt.sec = deadlineNs / 1000000000LL;
            xt.nsec = static_cast<std::int32_t>(deadlineNs % 1000000000LL);
        }
        return xt;
    }

    // Sleeps for a_ms milliseconds via the C++ runtime xtime sleep helper.
    void SleepForMs_12fd640(const Duration_12fd640& a_ms)
    {
        const Xtime_12fd640 copy = ToXtime_12fd640(a_ms);
        _Thrd_sleep(&copy);
    }
}

// Repeatedly starts and updates the embedded worker, sleeping between ticks until it reports completion.
void Function12fd640(Runner_12fd640* a_self)
{
    Worker_12fd640* const worker = &a_self->workerB7C0;
    for (;;) {
        worker->Step();
        if (worker->IsDone()) {
            break;
        }
        SleepForMs_12fd640(Duration_12fd640(a_self->sleepMsB7B8));
    }
}
