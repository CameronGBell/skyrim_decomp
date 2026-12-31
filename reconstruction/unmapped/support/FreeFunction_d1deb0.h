// Source exposure: mixed (the pinned image and project collection routines).
// Code origin: declarations informed by thirdparty/scaleform/GASRefCountCollector_d256a0.h and unmapped/support/GASRefCountCollector_d256f0.h (bc8f5971be, CC0-1.0).
// Adapted bodies: MaxD1DEB0 from thirdparty/scaleform/GASRefCountCollector_d256a0.h (bc8f5971be, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// MaxD1DEB0, Functiond1deb0, CollectorD1DEB0, ReportD1DEB0, Collect_cf3f60: GUESS(low) STANDIN; frame and root counters inferred from related collection routines
// seen, freed, rootCount, unk00, unk14, frames, threshold, peak, lastRoots, lastFreed, lastPeak: GUESS(low)
// serial, lastCollection, minimum, interval, a_first, a_second, a_report, a_collector, a_frames, a_epoch, count, report, remaining, reduced: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Return the larger counter.
inline std::uint32_t MaxD1DEB0(std::uint32_t a_first, std::uint32_t a_second)
{
    return a_first < a_second ? a_second : a_first;
}

struct ReportD1DEB0
{
    std::uint32_t seen;
    std::uint32_t freed;
};

struct CollectorD1DEB0
{
    void Collect_cf3f60(ReportD1DEB0* a_report);

    std::uint8_t unk00[0x10];
    std::uint32_t rootCount;
    std::uint8_t unk14[0x54];
    std::uint32_t frames;
    std::uint32_t threshold;
    std::uint32_t peak;
    std::uint32_t lastRoots;
    std::uint32_t lastFreed;
    std::uint32_t lastPeak;
    std::uint32_t serial;
    std::uint32_t lastCollection;
    std::uint32_t minimum;
    std::uint32_t interval;
};
static_assert(offsetof(CollectorD1DEB0, frames) == 0x68, "frame counter offset");
static_assert(offsetof(CollectorD1DEB0, interval) == 0x8C, "interval offset");

void Functiond1deb0(CollectorD1DEB0& a_collector, std::uint32_t& a_frames, std::uint32_t& a_epoch);
