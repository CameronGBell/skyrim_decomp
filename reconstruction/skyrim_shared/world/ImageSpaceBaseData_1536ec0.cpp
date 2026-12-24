// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: the function is written from the pinned image listing; the struct is adapted from the merged skyrim_shared/world/TESImageSpace_2a62b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1536ec0 ImageSpaceBaseData::Function1536ec0
// Adapted bodies: none
// CI hash: 0x1536ec0 ?Function1536ec0@ImageSpaceBaseData@@QEAAXXZ
#include "ImageSpaceBaseData_1536ec0.h"

// Reverses the byte order of the three cinematic values: saturation, brightness and contrast.
void ImageSpaceBaseData::Function1536ec0()
{
    SwapWords(&cinematic, sizeof(cinematic));
}
