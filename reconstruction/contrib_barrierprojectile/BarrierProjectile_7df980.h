// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling sources, community declarations, run-time type information and a sibling symbol map through the included headers).
// Code origin: original reconstruction from the pinned image listing; the class and the handles come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BarrierProjectile_7df980: STANDIN GUESS(low); the class BarrierProjectile of the included header with one more function
// TESHavokUtilities::FindCollidableRef: CRASHLOGGER_PDB(59818@2026.10.24); the declaration follows the merged skyrim_shared/forms/TESHavokUtilities_404740.h
// hkpCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only declared here
// OnCollidableLeft, FindCollision, GetHandleNumber, kNotFound, a_collidable, a_ref, handle, index, i: GUESS(low)
// BarrierProjectile, CollisionData, ObjectRefHandle, BSUntypedPointerHandle, ArrayItem, ArraySize, ArrayData: from contrib_barrierprojectile/BarrierProjectile_7dfa20.h and the headers it includes, labelled there
// Adapted bodies: none
#pragma once

#include "BarrierProjectile_7dfa20.h"

struct hkpCollidable;

// The merged header of this class cannot be included here: it defines NiRefObject once more.
class TESHavokUtilities
{
public:
    // The reference that owns the collidable, or null.
    static TESObjectREFR* FindCollidableRef(const hkpCollidable* a_collidable);  // callee at 0x404740
};

class BarrierProjectile_7df980 : public BarrierProjectile
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;  // no index

    // Counts down the contacts of the collidable's object; when the last one ends, the object has left the barrier.
    void OnCollidableLeft(const hkpCollidable& a_collidable);  // compared: 0x7df980

    // The number of an object's handle; an object nothing counts any more gets the number that names nothing.
    static BSUntypedPointerHandle GetHandleNumber(TESObjectREFR* a_ref)
    {
        if (!a_ref || a_ref->QRefCount() != 0) {
            const ObjectRefHandle handle(a_ref);
            return handle;
        }
        return BSUntypedPointerHandle::hNull;
    }

    // The index of the object's entry, or kNotFound.
    std::uint32_t FindCollision(BSUntypedPointerHandle a_ref) const
    {
        std::uint32_t index = kNotFound;
        for (std::uint32_t i = 0; i < collisionData.size && index == kNotFound; ++i) {
            index = static_cast<const CollisionData*>(collisionData.data)[i].ref == a_ref ? i : kNotFound;
        }
        return index;
    }
};
