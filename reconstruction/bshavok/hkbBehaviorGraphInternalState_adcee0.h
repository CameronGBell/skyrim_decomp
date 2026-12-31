// Source exposure: mixed (the pinned image listing and its RTTI; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations, CrashLogger PDB names and names from the 2013 symbol map).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// hkbBehaviorGraphInternalState: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view, only what the code uses is declared
// hkbBehaviorGraphInternalState::FinishLoadedObject: GUESS(low); named for what the body does
// nodeInternalStateInfos, variableValueSet: OBSERVED; the names stand in the class descriptions of the image
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// The merged hkbBehaviorGraph_acedd0.h has the same two members with the types of their elements; the code here needs only how they are released.
class hkbBehaviorGraphInternalState : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkbBehaviorGraphInternalState(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag),
        nodeInternalStateInfos(a_flag),
        variableValueSet(a_flag)
    {}
    // The destructor, compared at 0xae02c0, is left to the compiler: it gives up the reference and the array.

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    // The element classes are not modelled, only that each is a referenced object.
    hkArray<hkRefPtr<hkReferencedObject>> nodeInternalStateInfos;  // 10
    hkRefPtr<hkReferencedObject>          variableValueSet;        // 20
};
static_assert(offsetof(hkbBehaviorGraphInternalState, nodeInternalStateInfos) == 0x10, "hkbBehaviorGraphInternalState::nodeInternalStateInfos offset");
static_assert(offsetof(hkbBehaviorGraphInternalState, variableValueSet) == 0x20, "hkbBehaviorGraphInternalState::variableValueSet offset");
static_assert(sizeof(hkbBehaviorGraphInternalState) == 0x28, "hkbBehaviorGraphInternalState size");
