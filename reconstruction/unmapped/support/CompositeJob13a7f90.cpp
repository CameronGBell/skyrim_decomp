// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x13a7f90 CompositeJob13a7f90::CompositeJob13a7f90
// CI hash: 0x13a7f90 ??0CompositeJob13a7f90@@QEAA@V?$shared_ptr@UItem_1303b60@@@std@@PEAX@Z
#include "CompositeJob13a7f90.h"

// Hold a shared copy of the item and retain the service's secondary interface, if present.
CompositeJob13a7f90::CompositeJob13a7f90(std::shared_ptr<Item_1303b60> a_item, void* a_target) :
    Composite_130c810(),
    Node_130c810(),
    progress(0.0f),
    scale(1.0f),
    lock(),
    owner(a_item)
{
    auto current = GetContext13a7f90()->service;
    service = current ? &current->interface08 : nullptr;
    target = a_target;
}
