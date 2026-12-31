// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB and sibling symbol map names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbab9a0 Functionbab9a0
// Adapted bodies: none.
#include "FreeFunction_bab9a0.h"

// Attach the joint to either end of the chain, keeping the pivots in chain order.
int Functionbab9a0(const hkpConstraintInstance& a_constraint, ChainInstance_bab730& a_chain, hkpBallSocketChainData_b76920& a_data)
{
    __m128 pivotA;
    __m128 pivotB;
    if (Functionbad1e0(&a_constraint, pivotA, pivotB) != 0) {
        return 1;
    }
    if (a_chain.numEntities == 0) {
        a_chain.AddEntity(static_cast<Entity_bab730*>(a_constraint.entities[0]));
    }
    auto* last = a_chain.entities[a_chain.numEntities - 1];
    if (last == a_constraint.entities[0]) {
        a_data.AddLink(pivotA, pivotB);
        a_chain.AddEntity(static_cast<Entity_bab730*>(a_constraint.entities[1]));
        return 0;
    }
    if (last == a_constraint.entities[1]) {
        a_data.AddLink(pivotB, pivotA);
        a_chain.AddEntity(static_cast<Entity_bab730*>(a_constraint.entities[0]));
        return 0;
    }
    auto* first = a_chain.entities[0];
    if (first == a_constraint.entities[0]) {
        hkpBallSocketChainData_b76920::Link link{ pivotB, pivotA };
        Ownerbac660::Functionbac660(&a_data.links, &hkContainerHeapAllocator::getAllocator(), nullptr, &link);
        Functionbac850(a_chain, static_cast<Entity_bab730*>(a_constraint.entities[1]));
        return 0;
    }
    if (first == a_constraint.entities[1]) {
        hkpBallSocketChainData_b76920::Link link{ pivotA, pivotB };
        Ownerbac660::Functionbac660(&a_data.links, &hkContainerHeapAllocator::getAllocator(), nullptr, &link);
        Functionbac850(a_chain, static_cast<Entity_bab730*>(a_constraint.entities[0]));
        return 0;
    }
    return 1;
}
