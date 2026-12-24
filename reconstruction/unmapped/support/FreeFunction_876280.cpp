// Source exposure: mixed (community declarations, through the included header; the pinned image listing).
// Code origin: adapted from the merged unit NiColorInterpolator_f62400; the layout and callees are this address's own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x876280 Function876280
// CI hash: 0x876280 ?Function876280@@YAXPEAUInterp876280@@AEAVNiStream@@@Z
// Adapted bodies: reconstruction/gamebryo/nianimation/NiColorInterpolator_f62400.cpp
#include "FreeFunction_876280.h"

// Loads the base part and the value, then takes the key data that the stream links to.
void Function876280(Interp876280* a_self, NiStream& a_stream)
{
    LoadBase_875cb0(a_self, a_stream);
    LoadBase_875cb0(&a_self->value, a_stream);
    a_self->keyData = ReadLink_855090(a_stream);
}
