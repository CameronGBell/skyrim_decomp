// Source exposure: mixed (the pinned image listing and its class descriptions; the public Fallout 4 sibling decompilation; through hkArray.h, community declarations; names from the 2013 symbol map through a merged header).
// Code origin: adapted from the sibling body cited in the .cpp; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbStateMachine: EXE_RTTI STANDIN; partial view
// TransitionInfo, triggerInterval, initiateInterval, transition, condition, eventId, toStateId, fromNestedStateId, toNestedStateId, priority, flags: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// TimeInterval, enterEventId, exitEventId, enterTime, exitTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); there the members carry the prefix m_; as in bshavok/hkbStateMachine_adf9e0.h
// removeReference: SYMBOLS(tesv-2013-map); as in bshavok/hkReferencedObject_af3a50.h
// hkReferencedObject: EXE_RTTI STANDIN; only the release is declared
// removeTransitionInternal, removeAt, removeAtAndCopy, preserveOrder, transitions, toStateId, transitionInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkArray: from bshavok/hkArray.h, labelled there
// copyWords, copyQwords, offset, a_eventId, a_toStateId, a_preserveOrder, a_transitions, a_array, a_index, a_from, a_to, a_numBytes: GUESS(low); copyWords as in bshavok/hkpWorldCallbackUtil_b69d40.h
#pragma once

#include <cstdint>

#include "hkArray.h"

class hkReferencedObject
{
public:
    void removeReference() const;  // callee at 0xaa2770
};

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

    // One transition of a state machine; it holds a reference to its effect and to its condition.
    struct TransitionInfo
    {
        TimeInterval        triggerInterval;    // 00
        TimeInterval        initiateInterval;   // 10
        hkReferencedObject* transition;         // 20
        hkReferencedObject* condition;          // 28
        std::int32_t        eventId;            // 30
        std::int32_t        toStateId;          // 34
        std::int32_t        fromNestedStateId;  // 38
        std::int32_t        toNestedStateId;    // 3C
        std::int16_t        priority;           // 40
        std::uint16_t       flags;              // 42
    };
    static_assert(sizeof(TransitionInfo) == 0x48, "TransitionInfo size");

    // Removes the first transition that the event sends to the state and gives back its two references.
    void removeTransitionInternal(std::int32_t a_eventId, std::int32_t a_toStateId, bool a_preserveOrder,
        hkArray<TransitionInfo>& a_transitions);

private:
    // Copies whole words, first to last; the length is in bytes. hkArrayRemoval of bshavok/hkArrayRemoval.h is not used:
    // its RemoveAtAndCopy copies element by element and its CopyForward runs its loop another way, so neither reproduces
    // this function. The bodies of the four helpers below are written here; the cited sibling only calls removeAt and
    // removeAtAndCopy of its array.
    template <class T>
    static void copyWords(T* a_to, const T* a_from, int a_numBytes)
    {
        for (int i = 0, offset = 0; offset < a_numBytes; ++i, offset += static_cast<int>(sizeof(T))) {
            a_to[i] = a_from[i];
        }
    }

    // Copies plain data in units of eight bytes.
    static void copyQwords(void* a_to, const void* a_from, int a_numBytes)
    {
        copyWords(static_cast<std::uint64_t*>(a_to), static_cast<const std::uint64_t*>(a_from), a_numBytes);
    }

    // Takes one element out and puts the last one into its place.
    static void removeAt(hkArray<TransitionInfo>& a_array, std::int32_t a_index)
    {
        --a_array._size;
        if (a_array._size != a_index) {
            copyQwords(a_array._data + a_index, a_array._data + a_array._size, sizeof(TransitionInfo));
        }
    }

    // Takes one element out and moves the later ones down by one place, so the order stays.
    static void removeAtAndCopy(hkArray<TransitionInfo>& a_array, std::int32_t a_index)
    {
        --a_array._size;
        copyQwords(a_array._data + a_index, a_array._data + a_index + 1,
            (a_array._size - a_index) * static_cast<int>(sizeof(TransitionInfo)));
    }
};
