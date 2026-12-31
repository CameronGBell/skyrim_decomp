// Source exposure: mixed (this project's unit for 0x870740; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: LoadItems repeats Function870740 of the merged unmapped/support/FreeFunction_870740.cpp.
// 0x870a80 CombatBehaviorSpawnParallel_870a80::LoadGame
#include "CombatBehaviorSpawnParallel_870a80.h"

// Reads the flags and the threads, as Function870740 does.
static inline void LoadItems(Owner_870740* a_self, LoadBuffer_870740* a_buffer)
{
    a_buffer->LoadDataEndian(&a_self->header18, sizeof(a_self->header18), sizeof(a_self->header18));
    ThreadContext_870740* const context = g_tlsContext_870740;
    const std::uint32_t         count = a_buffer->LoadCount();
    bool                        ready = true;
    if (count != 0 && count != a_self->size10 && count > a_self->cap08) {
        if (a_self->cap08 == 0) {
            ready = a_self->Allocate(count, sizeof(Item_870740*));
        } else {
            ready = a_self->Grow(count, a_self->size10, 0, 0, sizeof(Item_870740*));
        }
    }
    if (ready) {
        a_self->size10 = count;
    }
    for (std::uint32_t i = 0; i < count; ++i) {
        Item_870740*& slot = a_self->data00[i];
        slot = new Item_870740(context->subB158, context);
        slot->Init(context->subA138);
        LoadItem_870740(a_buffer, slot);
    }
}

// Reads the flags, the threads and the number of spawns from a saved game.
void CombatBehaviorSpawnParallel_870a80::LoadGame(LoadBuffer_870740* a_buffer)
{
    LoadItems(this, a_buffer);
    a_buffer->LoadDataEndian(&spawnCount, sizeof(spawnCount), sizeof(spawnCount));
}
