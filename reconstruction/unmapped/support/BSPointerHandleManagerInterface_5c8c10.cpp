// Source exposure: mixed (community headers; the pinned image listing and its RTTI).
// Code origin: adapted from the merged unit bscore/BSPointerHandleManagerInterface (0x18ff80): the body of GetSmartPointer, whose header holds the types; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5c8c10 BSPointerHandleManagerInterface<Hazard_5c8c10, BSPointerHandleManager>::GetSmartPointer
// CI hash: 0x5c8c10 ?GetSmartPointer@?$BSPointerHandleManagerInterface@VHazard_5c8c10@@UBSPointerHandleManager@@@@SA_NAEAU?$BSPointerHandle@VHazard_5c8c10@@@@AEAV?$NiPointer@VHazard_5c8c10@@@@@Z
// Adapted bodies: reconstruction/bscore/BSPointerHandleManagerInterface.cpp
#include "BSPointerHandleManagerInterface_5c8c10.h"

// Points a_out at the object that the handle names, or at nothing when the handle is empty or stale. A stale handle
// is cleared too. Returns whether a_out holds an object.
template <class T, class Manager>
bool BSPointerHandleManagerInterface<T, Manager>::GetSmartPointer(BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
{
    std::uint32_t handle = a_handle.native_handle;
    if (handle != 0) {
        std::uint32_t index = handle & 0xFFFFF;
        std::uint32_t age = handle & 0x3F00000;
        HandleEntry& entry = g_handleTable[index];
        a_out = static_cast<T*>(entry.ptr);
        std::uint32_t flags = entry.flags;
        if ((flags & (1u << 26)) == 0 || (flags & 0x3F00000) != age || (a_out->GetRefCount() >> 11) != index) {
            a_handle.native_handle = 0;
            a_out = nullptr;
        }
    } else {
        a_out = nullptr;
    }
    return static_cast<bool>(a_out);
}

// The lookup for hazards.
template bool BSPointerHandleManagerInterface<Hazard_5c8c10, BSPointerHandleManager>::GetSmartPointer(BSPointerHandle<Hazard_5c8c10>&, NiPointer<Hazard_5c8c10>&);
