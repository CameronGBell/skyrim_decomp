// Source exposure: mixed (the pinned image listing; through the shared headers, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x576840 ObjectPool5767b0::Create576840
// CI hash: 0x576840 ?Create576840@ObjectPool5767b0@@QEAAXIPEAX@Z
// Adapted bodies: none
#include "PooledObject576840_576840.h"

#include "ObjectPool5767b0_5767b0.h"

// Creates the objects unless there are some already, and stores the context in either case.
void ObjectPool5767b0::Create576840(std::uint32_t a_capacity, void* a_context)
{
    if (!objects) {
        capacity = a_capacity;
        objects = new PooledObject576840[a_capacity];
    }
    context = a_context;
}
