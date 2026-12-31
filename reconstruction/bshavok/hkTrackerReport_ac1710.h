// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CollectTraces, CollectTrace: GUESS(low); offsets and sizes are from the listing
// hkTrackerReport: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

class hkTrackerReport
{
public:
    void CollectTraces(void* a_unk1, const std::int32_t* a_traces, std::int32_t a_count, void* a_out) const;
    void CollectTrace(void* a_unk1, std::int32_t a_trace, void* a_out) const;  // callee at 0xac1780
};
