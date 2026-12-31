// Source exposure: mixed (community declarations; local target observations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/NiNode.h
// NiNode::DetachChildAt1, NiNode::DetachChildAt2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceCountStorage, ReferenceCountStorage members, NiPointer::pointer: GUESS(low) STANDIN; reference-count prefix observed in the target.
#pragma once
#include <cstddef>
#include <intrin.h>
#include "declarations/NiAVObject.h"
#include "../../declarations/NiNode.h"

struct ReferenceCountStorage
{
    void* vtable;
    // volatile: atomic intrusive ownership count observed in local target accesses.
    volatile long refCount;
};
static_assert(offsetof(ReferenceCountStorage, refCount) == 8, "reference count offset");

template <class T>
class NiPointer
{
public:
    NiPointer() : pointer(nullptr) {}
    ~NiPointer()
    {
        T* object = pointer;
        if (object) {
            auto* storage = reinterpret_cast<ReferenceCountStorage*>(object);
            // Shared scene objects release ownership atomically across threads.
            const long count = _InterlockedDecrement(&storage->refCount);
            if (count == 0) {
                object->DeleteThis();
            }
        }
    }
    T* pointer;
};
