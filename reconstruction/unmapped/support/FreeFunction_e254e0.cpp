// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe254e0 Functione254e0
// Adapted bodies: none.
#include "FreeFunction_e254e0.h"

// Tear down the members and free each link before clearing the base.
extern "C" void Functione254e0(Liste254e0* list)
{
    list->table = g_tablee254e0;
    ClearTaile254e0(list->tail);
    ClearMiddlee254e0(list->middle);
    auto link = list->first;
    while (link) {
        auto next = link->next;
        auto pool = g_poole254e0;
        pool->table->freeLink(pool, link);
        link = next;
    }
    list->first = nullptr;
    list->last = nullptr;
    list->count = 0;
    ClearBasee254e0(list);
}
