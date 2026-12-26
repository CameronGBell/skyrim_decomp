// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe64fe0 Functione64fe0
#include "FreeFunction_e64fe0.h"

// Appends a_elem to a_self's lazily allocated element array and records its index in entries80.
void Functione64fe0(Owner_e64fe0* a_self, const Elem158_e64fe0* a_elem)
{
    if (a_self->elemsB0 == nullptr) {
        a_self->elemsB0 = new (a_self, 2) ElemArray_e64fe0();
    }

    PackedEntry_e64fe0 entry;
    entry.unk00 = 0;
    entry.unk04 = 0;
    entry.unk08 = 0;
    entry.unk0C = 0;
    entry.idx10 = static_cast<std::uint32_t>(a_self->elemsB0->size08);
    a_self->elemsB0->PushBack(*a_elem);
    a_self->entries80.PushBack(entry);
    a_self->flag19 = (a_self->flag18 == 0);
}
