// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd41b80 Functiond41b80
// Adapted bodies: none
#include "FreeFunction_d41b80.h"

// Lazily allocates a_self->map24D0 and inserts or updates the record keyed by a_key.
void Functiond41b80(Owner_d41b80* a_self, const ASString_d41b80* a_key, Shared_d41b80* a_shared,
                    Primary_d41b80* a_primary, const FuncRef_d41b80* a_funcRef)
{
    if (a_self->map24D0 == nullptr) {
        Map_d41b80* mem = static_cast<Map_d41b80*>(g_globalHeap_d41b80->Alloc(sizeof(Map_d41b80), 0));
        if (mem != nullptr) {
            mem->table00 = nullptr;
        }
        a_self->map24D0 = mem;
    }

    Record_d41b80 record;
    record.funcRef10.flags10 = 0;
    record.funcRef10.obj00 = nullptr;
    record.funcRef10.sub08 = nullptr;

    if (a_primary != nullptr) {
        a_primary->flags10 = (a_primary->flags10 + 1u) & 0x8FFFFFFFu;
    }
    record.primary00 = a_primary;

    if (a_shared != nullptr) {
        ++a_shared->refCount00;
    }
    record.shared08 = a_shared;
    Functiond16820(&record.funcRef10, a_funcRef);

    Map_d41b80* const map = a_self->map24D0;
    NodeRef_d41b80    ref;
    ref.key00 = a_key;
    ref.value08 = &record;

    ASStringNode_d41b80* const node = a_key->node00;
    const std::size_t          hashValue = node->hash14;
    const std::intptr_t        idx = map->FindIndexCore(node, hashValue);
    if (idx >= 0) {
        Bucket_d41b80& bucket = map->table00->entries10[idx];
        ++node->refCount10;
        ASStringNode_d41b80* const oldKey = bucket.pair08.key00;
        if (--oldKey->refCount10 == 0) {
            ReleaseStringNode_d41b80(oldKey);
        }
        bucket.pair08.key00 = node;
        Functiond404f0(&bucket.pair08.value08, &record);
    } else {
        Functiond3d460(map, map, &ref, hashValue);
    }

    Functiond40430(&record);
}
