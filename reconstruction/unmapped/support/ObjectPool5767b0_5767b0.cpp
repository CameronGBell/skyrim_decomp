// Source exposure: mixed (the pinned image listing; through the shared headers, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5767b0 ObjectPool5767b0::~ObjectPool5767b0
// CI hash: 0x5767b0 ??1ObjectPool5767b0@@QEAA@XZ
// Adapted bodies: none
#include "ObjectPool5767b0_5767b0.h"

// Clears the pool; its two arrays free their storage afterwards.
ObjectPool5767b0::~ObjectPool5767b0()
{
    Clear576940();
}
