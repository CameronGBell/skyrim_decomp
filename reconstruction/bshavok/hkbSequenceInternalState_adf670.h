// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; through hkArray.h and hkBool.h, the sources named there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced; the six members, which the twin does not have, are original, written from the pinned image listing.
// hkbSequenceInternalState: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view, only what the code uses is declared
// hkbSequenceInternalState::FinishLoadedObject: GUESS(low); named for what the body does
// nextSampleEvents, nextSampleReals, nextSampleBools, nextSampleInts, time, isEnabled: GUESS(low); as bshavok/hkbSequence_b1a560.h names them; the element type of the arrays is not seen here, std::int32_t stands in for it
// hkArray, hkBool: from bshavok/hkArray.h and bshavok/hkBool.h, labelled there
#pragma once

#include <cstdint>

#include "hkArray.h"
#include "hkBool.h"
#include "hkbNode.h"

class hkbSequenceInternalState : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkbSequenceInternalState(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    hkArray<std::int32_t> nextSampleEvents;  // 10
    hkArray<std::int32_t> nextSampleReals;   // 20
    hkArray<std::int32_t> nextSampleBools;   // 30
    hkArray<std::int32_t> nextSampleInts;    // 40
    float                 time;              // 50
    hkBool                isEnabled;         // 54
};
static_assert(sizeof(hkbSequenceInternalState) == 0x58, "hkbSequenceInternalState size");
