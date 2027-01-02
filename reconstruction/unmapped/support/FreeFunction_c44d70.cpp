// Source exposure: mixed (the pinned image listing; through the included headers: community declarations, CrashLogger PDB names, sibling names and bodies).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xc44d70 Functionc44d70
// CI hash: 0xc44d70 ?Functionc44d70@@YA_NPEAXPEAUArg2c44d70@@PEAUArg3c44d70@@PEAUArg4c44d70@@AEAV?$BSTArray@UEntryc44d70@@VBSScrapArrayAllocator@@@@@Z
// Adapted bodies: none
#include "FreeFunction_c44d70.h"

// Collects referenced objects from entities, replacing matching wrapper nodes and appending entries to a_out.
bool Functionc44d70(void*, Arg2c44d70* a_arg2, Arg3c44d70* a_arg3, Arg4c44d70* a_arg4, BSTArray<Entryc44d70, BSScrapArrayAllocator>& a_out)
{
    void* const context = a_arg2->unk08;
    const std::int32_t count = a_arg3->entities._size;
    a_out.SetAllocSize(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(&a_out), a_out.QAllocSize(), static_cast<std::uint32_t>(count), sizeof(Entryc44d70));

    for (std::int32_t i = 0; i < count; ++i) {
        Entityc44d70* const entity = a_arg3->entities[i];
        Nodec44d70* const node = entity->ref58;
        if (!node) {
            continue;
        }

        hkReferencedObject* result = node;
        if (node->GetClassType() == GetClassbafcf0()) {
            bool shouldAdd = true;
            for (std::int32_t j = 0; j < entity->items._size && shouldAdd; ++j) {
                // BUG: original indexes items with outer loop index i instead of inner loop index j
                TypedObjectc44d70* const item = entity->items[i];
                if (item && item->GetClassType() == GetClassbafcf0()) {
                    shouldAdd = false;
                } else {
                    shouldAdd = true;
                }
            }
            if (shouldAdd) {
                Itemc44d70* const created = new Itemc44d70(node->unk58, node->unk5C);
                entity->AddItem(created);
                created->removeReference();
            }
            entity->SetRef58(node->unk50);
            result = node->unk50;
        }

        a_out.Add(Entryc44d70(result, context, a_arg4->unk0A));
    }

    return true;
}
