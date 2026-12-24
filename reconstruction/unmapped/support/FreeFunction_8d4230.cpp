// Source exposure: mixed (community declarations, through the included header; the pinned image listing).
// Code origin: adapted from the merged unit NiColorInterpolator_f62400; the layout and callees are this address's own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8d4230 Function8d4230
// CI hash: 0x8d4230 ?Function8d4230@@YAXPEAUInterp8d4230@@AEAVNiStream@@@Z
// Adapted bodies: reconstruction/gamebryo/nianimation/NiColorInterpolator_f62400.cpp
#include "FreeFunction_8d4230.h"

// Loads the base part and the value, then takes the key data that the stream links to.
void Function8d4230(Interp8d4230* a_self, NiStream& a_stream)
{
    LoadBase_736f20(a_self, a_stream);
    LoadBase_736f20(&a_self->value, a_stream);
    a_self->keyData = ReadLink_855090(a_stream);
}
