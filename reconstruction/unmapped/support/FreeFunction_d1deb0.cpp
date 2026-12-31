// Source exposure: mixed (the pinned image and project collection routines).
// Code origin: reconstructed from the pinned image with the maximum helper adapted in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xd1deb0 Functiond1deb0
// Adapted bodies: MaxD1DEB0 from thirdparty/scaleform/GASRefCountCollector_d256a0.h (bc8f5971be, CC0-1.0).
#include "FreeFunction_d1deb0.h"

// guess: synchronize one client's frame counters and collect when the root count or interval warrants it.
void Functiond1deb0(CollectorD1DEB0& a_collector, std::uint32_t& a_frames, std::uint32_t& a_epoch)
{
    if (a_epoch != a_collector.lastCollection) {
        a_epoch = a_collector.lastCollection;
        a_frames = 1;
        return;
    }
    if (a_frames < a_collector.frames) {
        ++a_frames;
        return;
    }

    ++a_collector.serial;
    ++a_collector.frames;
    const auto count = a_collector.rootCount;
    a_collector.peak = MaxD1DEB0(count, a_collector.peak);
    if ((a_collector.minimum && count > a_collector.threshold) ||
        (a_collector.interval && a_collector.frames >= a_collector.interval && count > a_collector.minimum)) {
        ReportD1DEB0 report{};
        a_collector.Collect_cf3f60(&report);
        if (report.freed > a_collector.minimum) {
            a_collector.threshold = a_collector.minimum;
            a_collector.peak = count;
        }
        a_collector.frames = 0;
        const auto remaining = count - report.freed;
        a_collector.threshold = MaxD1DEB0(remaining, a_collector.threshold);
        a_collector.lastPeak = a_collector.peak;
        a_collector.lastFreed = report.freed;
        const auto reduced = static_cast<std::uint32_t>(a_collector.threshold * 0.7);
        if (a_collector.peak < reduced) {
            a_collector.threshold = reduced;
        }
        a_collector.lastCollection = a_collector.serial;
    }
    a_collector.lastRoots = count;
    a_frames = a_collector.frames;
    a_epoch = a_collector.lastCollection;
}
