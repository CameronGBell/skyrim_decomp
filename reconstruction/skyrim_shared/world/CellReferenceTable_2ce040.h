// Source exposure: mixed (the pinned image listing; the sources of the included headers bscore/BSScrapArray.h and skyrim_shared/world/TESObjectCELL_2c0c70.h, community headers and sibling game code among them, labelled there).
// Code origin: the visitor and the two appends are written from the pinned image listing; the table walk, the counted pointer and the two arrays come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// CellReferenceTable, CellReferenceTable::Shim, BSContainer, BSContainer::ForEachResult, kContinue, NiPointer, TESForm, TESBoundObject, TESObjectREFR, objectReference, data, TESObjectREFR::GetMapMarkerData, TESObjectREFR::CreateRefHandle, ForEachImpl, get, a_visit: from skyrim_shared/world/TESObjectCELL_2c0c70.h, labelled there
// BSTArray, BSScrapArray, BSTArrayHeapAllocator, BSScrapArrayAllocator, BSTArrayAllocatorFunctor, AddUninitialized, capacity: from bscore/BSScrapArray.h, labelled there
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the number it holds is declared
// handle, AppendMarker, GetBaseObject, MapMarkerCollector, markers, g_mapMarkerBase31df280, a_array, a_handle, a_ref, index, Array: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

#include "bscore/BSScrapArray.h"
#include "skyrim_shared/world/TESObjectCELL_2c0c70.h"

// Names a reference of the game by number.
// RULE-EXCEPTION: R1, the walk's header declares the handle as a class, and the shared header skyrim_shared/refs/BSPointerHandleLookup.h has a NiPointer of its own that cannot stand beside the walk's.
class ObjectRefHandle
{
public:
    std::uint32_t handle;  // 00
};
static_assert(sizeof(ObjectRefHandle) == 0x4, "ObjectRefHandle size");

// The base object that map markers place.
extern TESBoundObject* g_mapMarkerBase31df280;  // data at 0x31df280

// Appends a handle to a heap array.
// NOTE: original writes the element without looking whether the array found room for it.
inline void AppendMarker(BSTArray<ObjectRefHandle>& a_array, const ObjectRefHandle& a_handle)
{
    const std::uint32_t index = a_array.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array), a_array.capacity(), sizeof(ObjectRefHandle));
    new (&a_array[index]) ObjectRefHandle(a_handle);
}

// Appends a handle to a scratch array.
// NOTE: original writes the element without looking whether the array found room for it.
inline void AppendMarker(BSScrapArray<ObjectRefHandle>& a_array, const ObjectRefHandle& a_handle)
{
    const std::uint32_t index = a_array.AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(&a_array), a_array.capacity(), sizeof(ObjectRefHandle));
    new (&a_array[index]) ObjectRefHandle(a_handle);
}

// The object that the reference places.
inline const TESBoundObject* GetBaseObject(const TESObjectREFR* a_ref) { return a_ref->data.objectReference; }

// Lists the map markers among the references of a cell.
template <class Array>
class MapMarkerCollector
{
public:
    // Appends the handle of a reference that is a map marker with marker data.
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        if (a_ref && GetBaseObject(a_ref.get()) == g_mapMarkerBase31df280 && a_ref->GetMapMarkerData()) {
            AppendMarker(markers, a_ref->CreateRefHandle());
        }
        return BSContainer::ForEachResult::kContinue;
    }

    Array& markers;  // 00
};
