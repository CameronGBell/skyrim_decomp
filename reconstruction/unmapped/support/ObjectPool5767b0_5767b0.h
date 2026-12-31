// Source exposure: mixed (the pinned image listing; through the shared headers, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectPool5767b0, ObjectPool5767b0::Clear576940, ObjectPool5767b0::Create576840, capacity, objects, context, array20, array40, unk18, unk38, a_capacity, a_context: GUESS(low); the owner class is not identified
// PooledObject576840: from PooledObject576840_576840.h, labelled there
// BSTArray: from bscore/BSTArray.h, labelled there
// Entry_576bc0: from FreeFunction_576bc0.h, labelled there; 0x576940 deletes the elements of both arrays as such
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "FreeFunction_576bc0.h"
#include "PooledObject576840_576840.h"

class ObjectPool5767b0
{
public:
    ~ObjectPool5767b0();  // compared: 0x5767b0

    void Create576840(std::uint32_t a_capacity, void* a_context);  // compared: 0x576840
    void Clear576940();                                            // compared: 0x576940

    std::uint32_t           capacity;  // 00
    PooledObject576840*     objects;   // 08
    void*                   context;   // 10
    std::uint64_t           unk18;     // 18
    BSTArray<Entry_576bc0*> array20;   // 20
    std::uint64_t           unk38;     // 38
    BSTArray<Entry_576bc0*> array40;   // 40
};
static_assert(offsetof(ObjectPool5767b0, objects) == 0x08, "ObjectPool5767b0::objects offset");
static_assert(offsetof(ObjectPool5767b0, array20) == 0x20, "ObjectPool5767b0::array20 offset");
static_assert(offsetof(ObjectPool5767b0, array40) == 0x40, "ObjectPool5767b0::array40 offset");
