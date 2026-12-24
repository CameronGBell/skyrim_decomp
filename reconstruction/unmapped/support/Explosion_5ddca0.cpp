// Source exposure: mixed (community headers; the pinned image listing and its RTTI).
// Code origin: adapted from the merged unit bscore/BSPointerHandleManagerInterface (0x18ff80): the body of GetSmartPointer, whose header holds the types; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5ddca0 BSPointerHandleManagerInterface<Explosion_5ddca0, BSPointerHandleManager>::GetSmartPointer
// CI hash: 0x5ddca0 ?GetSmartPointer@?$BSPointerHandleManagerInterface@VExplosion_5ddca0@@UBSPointerHandleManager@@@@SA_NAEAU?$BSPointerHandle@VExplosion_5ddca0@@@@AEAV?$NiPointer@VExplosion_5ddca0@@@@@Z
// Adapted bodies: reconstruction/bscore/BSPointerHandleManagerInterface.cpp
// kIndexMask, kAgeMask, kInUseBit, kIndexShift: GUESS(low); the names they have in the merged header skyrim_shared/refs/BSPointerHandleLookup.h
#include "Explosion_5ddca0.h"

// Points a_out at the object that the handle names, or at nothing when the handle is empty or stale. A stale handle
// is cleared too. Returns whether a_out holds an object.
template <class T, class Manager>
bool BSPointerHandleManagerInterface<T, Manager>::GetSmartPointer(BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
{
    constexpr std::uint32_t kIndexMask = 0xFFFFF;
    constexpr std::uint32_t kAgeMask = 0x3F00000;
    constexpr std::uint32_t kInUseBit = 1u << 26;
    constexpr std::uint32_t kIndexShift = 11;

    std::uint32_t handle = a_handle.native_handle;
    if (handle != 0) {
        std::uint32_t index = handle & kIndexMask;
        std::uint32_t age = handle & kAgeMask;
        HandleEntry& entry = g_handleTable[index];
        a_out = static_cast<T*>(entry.ptr);
        std::uint32_t flags = entry.flags;
        if ((flags & kInUseBit) == 0 || (flags & kAgeMask) != age || (a_out->GetRefCount() >> kIndexShift) != index) {
            a_handle.native_handle = 0;
            a_out = nullptr;
        }
    } else {
        a_out = nullptr;
    }
    return static_cast<bool>(a_out);
}

// The lookup for explosions.
template bool BSPointerHandleManagerInterface<Explosion_5ddca0, BSPointerHandleManager>::GetSmartPointer(BSPointerHandle<Explosion_5ddca0>&, NiPointer<Explosion_5ddca0>&);
