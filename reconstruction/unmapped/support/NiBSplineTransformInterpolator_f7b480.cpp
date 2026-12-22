// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf7b480 NiBSplineTransformInterpolator::SaveBinary
// Adapted bodies: none.
#include "NiBSplineTransformInterpolator_f7b480.h"

// Saves base interpolator data, spline data, and three 32-bit transform fields to a_stream.
void NiBSplineTransformInterpolator::SaveBinary(SplineStreamf7b480* a_stream)
{
    BaseSaveF97690(a_stream);
    data30.SaveF60170(a_stream);
    a_stream->writer2A0->WriteU32(&field50);
    a_stream->writer2A0->WriteU32(&field54);
    a_stream->writer2A0->WriteU32(&field58);
}
