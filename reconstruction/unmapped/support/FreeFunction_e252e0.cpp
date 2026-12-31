// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations and CrashLogger names via MemoryContextImpl_d7d810.h).
// Code origin: original reconstruction from the pinned image listing.
// 0xe252e0 Owner_e252e0::~Owner_e252e0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "FreeFunction_e252e0.h"

// Unregister the owner before deleting its child.
inline Base_e252e0::~Base_e252e0()
{
    if (registry != nullptr) {
        Unregister_df1ac0(registry, this);
    }
    registry = nullptr;

    if (child != nullptr) {
        delete child;
    }
    child = nullptr;
}

// Destroys both owned element arrays, unregisters from the registry, and deletes the child object.
Owner_e252e0::~Owner_e252e0()
{
    for (std::uint32_t i = 0; i < countA; ++i) {
        DestroyEntryA_e03a50(&arrayA[i]);
    }
    g_globalHeap3275ae0->Free(arrayA);

    for (std::uint32_t i = 0; i < countB; ++i) {
        arrayB[i].~EntryB_e252e0();
    }
    g_globalHeap3275ae0->Free(arrayB);
}
