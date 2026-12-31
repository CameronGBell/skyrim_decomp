// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e0360 TESContainer::FreeObjectList
// Adapted bodies: the steps of FreeObjectList, from the cited sibling body (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_e_f4.cpp:35
#include "TESContainer_1e0360.h"

// Deletes the entries with their extra data, and the array that holds them.
void TESContainer::FreeObjectList()
{
    AutoMemContext context(kFormContext);

    for (std::uint32_t i = 0; i < numContainerObjects; ++i) {
        ContainerObject_1e01d0* const entry = containerObjects[i];
        if (entry) {
            delete entry->itemExtra;
            delete entry;
        }
    }
    ReleaseMemory(containerObjects);
    containerObjects = nullptr;
    numContainerObjects = 0;
}
