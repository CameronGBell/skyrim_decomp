// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: Stamped as a twin of 0x1536ec0 (skyrim_shared/world/ImageSpaceBaseData_1536ec0): source copied, the member replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1536ef0 ImageSpaceBaseData::Function1536ef0
// Adapted bodies: ImageSpaceBaseData::Function1536ef0 and SwapWords from reconstruction/skyrim_shared/world/ImageSpaceBaseData_1536ec0
// CI hash: 0x1536ef0 ?Function1536ef0@ImageSpaceBaseData@@QEAAXXZ
#include "ImageSpaceBaseData_1536ef0.h"

// Reverses the byte order of the four tint values: the amount and the colour.
void ImageSpaceBaseData::Function1536ef0()
{
    SwapWords(&tint, sizeof(tint));
}
