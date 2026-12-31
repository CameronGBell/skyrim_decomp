// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from scratch for this repository (no upstream source adapted).
// SPDX-License-Identifier: CC0-1.0
// 0xd42820 Functiond42820
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_d42820.h"

#include <cstring>
#include <intrin.h>

inline StatePtr_d42820::~StatePtr_d42820()
{
    if (ptr) {
        RefCount_Release_d42820(ptr);
    }
}

inline GString_d42820::~GString_d42820()
{
    auto* hdr = reinterpret_cast<GStringHeader_d42820*>(bits & ~static_cast<std::uintptr_t>(3));
    // Decrement shared string reference count atomically.
    if (_InterlockedExchangeAdd(reinterpret_cast<long*>(&hdr->refCount), -1) - 1 == 0) {
        g_globalHeap_d42820->Free(hdr);
    }
}

// guess: enqueues a load queue entry immediately when sync is active and URL is not an image protocol, or appends it to the pending list.
void Functiond42820(MovieRoot_d42820* self, Node_d42820* node)
{
    if (!node) {
        return;
    }

    bool isImgProtocol = false;
    if (node->url.GetLength() != 0) {
        const char ch = node->url.ToCStr()[0];
        if (ch == 'i' || ch == 'I') {
            const GString_d42820 lower = node->url.ToLower();
            // literal: OBSERVED; comparison selected by length
            isImgProtocol = (std::strcmp(lower.Substring(0, 6).ToCStr(), "img://") == 0) ||
                            (StrCmp_d42820(lower.Substring(0, 8).ToCStr(), g_imgpsPrefix_d42820) == 0);
        }
    }

    if (node->url.GetLength() != 0 && !isImgProtocol &&
        StatePtr_d42820(self->GetState(0x17))) {
        MovieRoot_Enqueue_d42820(self, node);
        return;
    }

    ++self->nextId;
    node->id = self->nextId;
    Node_d42820* cur = self->queueHead;
    if (!cur) {
        self->queueHead = node;
        return;
    }
    while (cur->next) {
        cur = cur->next;
    }
    cur->next = node;
}
