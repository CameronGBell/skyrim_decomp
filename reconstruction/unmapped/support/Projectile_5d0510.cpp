// Source exposure: mixed (the pinned image listing; through BSPointerHandleManagerInterface_17ed00.h, the sources named there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged twin 0x17ed00 (bscore/BSPointerHandleManagerInterface_17ed00.cpp) and written from the pinned image listing.
// Labels: Projectile_5d0510.h.
// 0x5d0510 BSPointerHandleManagerInterface_17ed00<Projectile_5d0510, BSPointerHandleManager>::GetSmartPointer
// CI hash: 0x5d0510 ?GetSmartPointer@?$BSPointerHandleManagerInterface_17ed00@VProjectile_5d0510@@UBSPointerHandleManager@@@@SA_NAEBU?$BSPointerHandle@VProjectile_5d0510@@@@AEAV?$NiPointer@VProjectile_5d0510@@@@@Z
// Adapted bodies: GetSmartPointer, the template body of the merged unit 0x17ed00 (bscore/BSPointerHandleManagerInterface_17ed00.cpp), instantiated for another object type
#include "Projectile_5d0510.h"

// Points a_out at the object that the handle names, or at nothing; returns whether it holds an object.
template <class T, class Manager>
bool BSPointerHandleManagerInterface_17ed00<T, Manager>::GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
{
    const std::uint32_t handle = a_handle.native_handle;
    if (handle != 0) {
        const std::uint32_t index = handle & kIndexMask;
        const std::uint32_t age = handle & kAgeMask;
        const HandleEntry&  entry = g_handleTable[index];
        a_out = static_cast<T*>(entry.ptr);
        if (!IsCurrent(entry, a_out, index, age)) {
            a_out = nullptr;
        }
    } else {
        a_out = nullptr;
    }
    return static_cast<bool>(a_out);
}

template bool BSPointerHandleManagerInterface_17ed00<Projectile_5d0510, BSPointerHandleManager>::GetSmartPointer(const BSPointerHandle<Projectile_5d0510>&, NiPointer<Projectile_5d0510>&);
