// Source exposure: mixed (the pinned image listing and sources identified below).
// Code origin: original reconstruction with an adapted iterator from the shared resource set.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxFontCache, Clear: CRASHLOGGER_PDB(59818@2026.10.24)
// GLock, Locker, GHashSetBase, GMemory, Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GHashSetBase::iterator, IsEnd, hash, index, GHashSetBase::table, sizeMask, SPInt, UPInt, IsEmpty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from GHashSetBase there
// Pages, Begin, lock, pGlobalHeap, GetEntry: GUESS(low) STANDIN
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe6e9e0 Obje6e9e0::Functione6e9e0
// Adapted bodies: Begin, IsEnd and operator++ via GFxResourceWeakLib_d074b0.h. IsEnd and operator++
// from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:42 to 69 (MIT).
// Reset extends the page release loop of ItemPages in GFxFontCache_e6d9b0.h.
// CI hash: 0xe6e9e0 ?Functione6e9e0@Obje6e9e0@@QEAAXXZ
#include "Obje6e9e0.h"

// Empty both page pools and remove the cache from each registered font under the lock.
void Obje6e9e0::Functione6e9e0()
{
    GLock::Locker guard(&lock);
    ReleaseItems();
    ClearRing(links);
    items.Reset();
    for (auto at = fonts.Begin(); !at.IsEnd(); ++at) {
        (*at)->Detach(&handler);
    }
    fonts.Clear();

    auto& ring = records;
    for (auto* item = ring.next; item != &ring;) {
        auto* next = item->next;
        auto* node = static_cast<Node*>(item);
        if (node->object) {
            node->object->Functione2b2b0();  // Release the reference.
        }
        // Return each node to the pool before the next release can run a destructor.
        node->prev = pages.freeHead;
        pages.freeHead = node;
        item = next;
    }
    ClearRing(ring);
    pages.Reset();
    shapes.Clear();
}
