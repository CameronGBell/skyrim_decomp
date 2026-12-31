// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkMemoryTrackStreamWriter, hkOstream: EXE_RTTI STANDIN; only what these functions need is declared
// hkMemoryTrack, track, ownership, writer: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkMemoryTrackStreamWriter (hkStreamWriter)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkMemoryTrack;
class hkMemoryTrackStreamWriter : public hkReferencedObject
{
public:
    hkMemoryTrackStreamWriter(hkMemoryTrack* a_track, std::int32_t a_ownership) : track(a_track), ownership(a_ownership) {}
    virtual ~hkMemoryTrackStreamWriter();
    hkMemoryTrack* track;      // 10
    std::int32_t   ownership;  // 18
};
class hkOstream : public hkReferencedObject
{
public:
    explicit hkOstream(hkMemoryTrack* a_track);
    virtual ~hkOstream();
    hkReferencedObject* writer;  // 10
};
