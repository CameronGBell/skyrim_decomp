// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1232b80 WriteTransform
// CI hash: 0x1232b80 ?WriteTransform@@YA_NAEAVBSPathingStreamWrite@@AEBUNiTransform@@@Z
// Adapted bodies: none
#include "FreeFunction_1232b80.h"

// Writes the three components of a point.
inline void WritePoint(BSPathingStreamWrite& stream, const NiPoint3& point)
{
    stream.Slot01(point.x);
    stream.Slot01(point.y);
    stream.Slot01(point.z);
}

// Writes a transform: translation, the rotation column by column, then the scale.
bool WriteTransform(BSPathingStreamWrite& stream, const NiTransform& transform)
{
    WritePoint(stream, transform.translate);
    WritePoint(stream, transform.rotate.GetColumn(0));
    WritePoint(stream, transform.rotate.GetColumn(1));
    WritePoint(stream, transform.rotate.GetColumn(2));
    stream.Slot01(transform.scale);
    return true;
}
