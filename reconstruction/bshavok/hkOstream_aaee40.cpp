// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaaee40 hkOstream::hkOstream
// CI hash: 0xaaee40 ??0hkOstream@@QEAA@PEAVhkMemoryTrack@@@Z
// Adapted bodies: none
#include "hkOstream_aaee40.h"

// Sets the members to their first values.
hkOstream::hkOstream(hkMemoryTrack* a_track)
{
    writer = new hkMemoryTrackStreamWriter(a_track, 1);
}
