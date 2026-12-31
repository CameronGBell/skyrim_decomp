// Source exposure: mixed (the pinned image listing and its RTTI; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations, CrashLogger PDB names and names from the 2013 symbol map).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// hkpDisplayBindingData::RigidBody: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view, only what the code uses is declared
// hkpDisplayBindingData::PhysicsSystem: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view, only what the code uses is declared
// hkpDisplayBindingData: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view, only what the code uses is declared
// FinishLoadedObject: GUESS(low); named for what the bodies do
// bindings: OBSERVED; the name stands in the class descriptions of the image
// system: GUESS(low)
#pragma once

#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkpDisplayBindingData : public hkReferencedObject
{
public:
    class RigidBody : public hkReferencedObject
    {
    public:
        // Used on an object that was loaded from a file; it leaves the loaded data as it is.
        RigidBody(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

        static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);
    };

    class PhysicsSystem : public hkReferencedObject
    {
    public:
        // Used on an object that was loaded from a file; it leaves the loaded data as it is.
        PhysicsSystem(hkFinishLoadedObjectFlag a_flag) :
            hkReferencedObject(a_flag),
            bindings(a_flag),
            system(a_flag)
        {}
        // The destructor, compared at 0xb9ba00, is left to the compiler: it gives up the reference and the array.

        static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

        // The element classes are not modelled, only that each is a referenced object.
        hkArray<hkRefPtr<hkReferencedObject>> bindings;  // 10
        hkRefPtr<hkReferencedObject>          system;    // 20
    };
    static_assert(sizeof(PhysicsSystem) == 0x28, "hkpDisplayBindingData::PhysicsSystem size");

    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkpDisplayBindingData(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);
};
