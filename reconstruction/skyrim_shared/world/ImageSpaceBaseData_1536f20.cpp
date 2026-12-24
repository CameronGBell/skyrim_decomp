// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: Stamped as a twin of 0x1536ec0 (skyrim_shared/world/ImageSpaceBaseData_1536ec0): source copied, the member replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1536f20 ImageSpaceBaseData::Function1536f20
// Adapted bodies: ImageSpaceBaseData::Function1536f20 and SwapWords from reconstruction/skyrim_shared/world/ImageSpaceBaseData_1536ec0
// CI hash: 0x1536f20 ?Function1536f20@ImageSpaceBaseData@@QEAAXXZ
#include "ImageSpaceBaseData_1536f20.h"

// Reverses the byte order of the depth of field values: strength, distance, range and the word with the flags and the blur radius.
void ImageSpaceBaseData::Function1536f20()
{
    SwapWords(&depthOfField, sizeof(depthOfField));
}
