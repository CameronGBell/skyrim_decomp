// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf1da70 BSSegmentedTriShape::LoadBinary_140C8FD60
// CI hash: 0xf1da70 ?LoadBinary_140C8FD60@BSSegmentedTriShape@@QEAAXAEAUBSSegmentedStream@@@Z
// Adapted bodies: none.
#include "BSSegmentedTriShape_f1da70.h"

// Replace the segment list from the stream and reset empty ranges and visibility.
void BSSegmentedTriShape::LoadBinary_140C8FD60(BSSegmentedStream& stream)
{
    LoadGeometry(stream);
    delete[] segments;
    stream.reader->Read(segmentCount);
    segments = new BSSegmentedEntry[segmentCount];
    for (unsigned i = 0; i < segmentCount; ++i) {
        unsigned char tag;
        stream.reader->Read(tag);
        stream.reader->Read(segments[i].start);
        stream.reader->Read(segments[i].count);
        segments[i].hidden = false;
        if (segments[i].count == 0) {
            segments[i].originalCount = 0;
            segments[i].start = 0;
        } else {
            segments[i].originalCount = segments[i].count;
        }
    }
    loaded = true;
}
