// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function541300, Record_541300, Handle_541300, references, unknown, head, middle, tail, record, ReleaseTail_541300, ReleaseMiddle_541300, ReleaseHead_541300, FreeRecord_541300: GUESS(low)
#pragma once

#include <cstdint>

struct Record_541300 {
    long references;
    unsigned unknown[3];
    std::uint64_t head[5];
    std::uint64_t middle[3];
    std::uint64_t tail[3];
};
struct Handle_541300 { Record_541300* record; };

extern "C" void ReleaseTail_541300(void*);
extern "C" void ReleaseMiddle_541300(void*);
extern "C" void ReleaseHead_541300(void*);
extern "C" void FreeRecord_541300(Record_541300*, std::uint64_t);

Handle_541300* Function541300(Handle_541300* destination, const Handle_541300* source);  // compared: 0x541300
