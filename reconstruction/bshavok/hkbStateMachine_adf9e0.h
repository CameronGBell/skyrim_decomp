// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations; names from the sibling decompilation; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// hkbStateMachine, hkbStateMachine::TransitionInfoArray, hkbStateMachine::EventPropertyArray: EXE_RTTI STANDIN; the classes of the tables that their constructors store, and the class around them; partial views, only what the code uses is declared
// FinishLoadedObject: GUESS(low); named for what the bodies do
// initTransitionIntervals, TimeInterval, TransitionInfo, triggerInterval, initiateInterval, enterEventId, exitEventId, enterTime, exitTime, flags, transitions, a_transitions, a_flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk20, unk44: GUESS(low)
// hkArray: from hkArray.h, labelled there
#pragma once

#include <cstdint>

#include "hkArray.h"
#include "hkbNode.h"

class hkbStateMachine
{
public:
    // The window in which a transition may start: two event ids, or else two times.
    struct TimeInterval
    {
        std::int32_t enterEventId;  // 00
        std::int32_t exitEventId;   // 04
        float        enterTime;     // 08
        float        exitTime;      // 0C
    };

    struct TransitionInfo
    {
        TimeInterval  triggerInterval;   // 00
        TimeInterval  initiateInterval;  // 10
        std::uint8_t  unk20[0x22];       // 20
        std::uint16_t flags;             // 42
        std::uint32_t unk44;             // 44
    };
    static_assert(sizeof(TransitionInfo) == 0x48, "TransitionInfo size");

    class TransitionInfoArray : public hkReferencedObject
    {
    public:
        // Used on an object that was loaded from a file; it leaves the loaded data as it is.
        TransitionInfoArray(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

        static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

        hkArray<TransitionInfo> transitions;  // 10
    };

    class EventPropertyArray : public hkReferencedObject
    {
    public:
        // Used on an object that was loaded from a file; it leaves the loaded data as it is.
        EventPropertyArray(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

        static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);
    };

    // Marks for each transition of the array which of its two intervals are open from the start.
    void initTransitionIntervals(const TransitionInfoArray* a_transitions, hkArray<std::uint8_t>& a_flags);
};
