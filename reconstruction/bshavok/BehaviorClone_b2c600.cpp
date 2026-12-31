// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb2c600 BehaviorClone_b2c600::CloneRecursive
// CI hash: 0xb2c600 ?CloneRecursive@BehaviorClone_b2c600@@SAPEAUGraphObj_b2c600@@PEAX0PEAUCloner_b2c600@@PEAUPtrMap_b2c600@@@Z
#include "BehaviorClone_b2c600.h"

// Clones a graph object and recursively clones any linked child graph targets.
GraphObj_b2c600* BehaviorClone_b2c600::CloneRecursive(
    void* a_ctx, void* a_obj, Cloner_b2c600* a_cloner, PtrMap_b2c600* a_map)
{
    void* it = a_map->FindKey(a_obj);
    std::uint8_t valid;
    a_map->IsValid(&valid, it);
    if (valid == 0) {
        GraphObj_b2c600* cloned = a_cloner->CloneObject(a_ctx, a_obj, &g_classInfo_b2c600);
        if (cloned != nullptr) {
            a_map->Insert(a_obj, cloned);
            ChildArray_b2c600 children;
            CollectChildren_b2c600(&g_collector_b2c600, cloned->root, 0, 6, &children);
            for (std::int32_t i = 0; i < children.size; ++i) {
                ChildObj_b2c600* child = children.data[i];
                void* target = reinterpret_cast<void*>(child->taggedPtr & ~static_cast<std::uintptr_t>(1));
                if (target == nullptr) {
                    SetChildTarget_b2c600(child, nullptr);
                } else {
                    GraphObj_b2c600* clonedChild = CloneRecursive(a_ctx, target, a_cloner, a_map);
                    SetChildTarget_b2c600(child, clonedChild);
                    clonedChild->RemoveReference();
                }
            }
        }
        return cloned;
    }

    GraphObj_b2c600* existing = a_map->GetWithDefault(a_obj, nullptr);
    if (existing != nullptr) {
        existing->AddReference();
    }
    return existing;
}
