// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xd5b7b0 Functiond5b7b0
// Adapted bodies: none
#include "FreeFunction_d5b7b0.h"

// Allocates a pooled node, links it at listHead48, initializes its fields, and inserts it into sorted28 by a_key.
Node_d5b7b0* Functiond5b7b0(Pool_d5b7b0* a_self, std::int32_t a_key)
{
    Node_d5b7b0* node = a_self->freeList18;
    if (node != nullptr) {
        a_self->freeList18 = static_cast<Node_d5b7b0*>(node->prev);
    } else if (a_self->usedInChunk10 < 50u) {
        node = &a_self->curChunk08->nodes[a_self->usedInChunk10];
        a_self->usedInChunk10 = a_self->usedInChunk10 + 1u;
    } else {
        Chunk_d5b7b0* chunk = static_cast<Chunk_d5b7b0*>(a_self->heap20->AllocStat(sizeof(Chunk_d5b7b0), 2u));
        chunk->next = nullptr;
        if (a_self->curChunk08 != nullptr) {
            a_self->curChunk08->next = chunk;
        } else {
            a_self->firstChunk00 = chunk;
        }
        a_self->curChunk08 = chunk;
        a_self->usedInChunk10 = 1u;
        node = &chunk->nodes[0];
    }

    node->Init();
    a_self->listHead48.PushBack(node);
    node->key14 = a_key;

    const std::size_t pos = a_self->sorted28.UpperBound(a_key);
    a_self->sorted28.InsertAt(pos, node);
    return node;
}
