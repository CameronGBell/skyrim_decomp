// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation; run-time type information, CrashLogger PDB names and layouts through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbStateMachine, StateInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the function uses is typed
// states, wildcardTransitions, stateIDToIndexMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk30: GUESS(low); four members in a row that are not used here
// findStateIndex, a_id: GUESS(low); as in the merged unmapped/support/hkbStateMachine_af47d0.h, whose function at 0xaf47d0 calls this one; the address 0xaf3a30 in a comment there is a slip, the call goes to 0xaf4a30
// unk048, unk0B0, idValue, unk6C, hkPointerMap_af4a30, Calleeaa6960, a_map, a_key, a_default, kNoState: GUESS(low); CommonLibSSE-NG has one 64-bit member at 0x68 of StateInfo, the function reads 32 bits there
// hkbGenerator, hkbBindable, hkArray, _data, _size: from bshavok/hkbGenerator.h, bshavok/hkbNode.h and bshavok/hkArray.h, labelled there
// TransitionInfo, TransitionInfoArray, TransitionInfoReference, hkbCondition, hkbContext: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the functions use is typed
// startStateId, returnToPreviousStateEventId, randomTransitionEventId, currentStateId, transitionFlags, wildcardTransitionFlags, previousStateId, enable, transitions, eventId, toStateId, fromNestedStateId, condition, flags, fromStateIndex, transitionIndex, stateMachineId: OBSERVED; names and offsets from the image's reflection data
// collectTransitions, isTrue, a_context, a_nestedStateMachine, a_stateIndex, a_eventId, a_toStateId, a_anyEvent, a_anyToState, a_wildcard, a_transitionsOut: GUESS(low)
// unk44, unk58, unk074, unk084, unk0E0, unk0FC, unk100, unk104, kUseTriggerInterval, kDisabled, kDisableReturn, kDisableRandom, kDisableCondition, kSelfTransition, kGlobalWildcard, kFromNestedStateValid: GUESS(low)
// toNestedStateId, priority, findBestTransitions, kUseInitiateInterval, kAbutAtEndOfFromGenerator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Functionaf4f70: GUESS(low)
// ProspectiveTransitionInfo, transitionInfoReference, transitionInfoReferenceForTE, toStateId: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// currentStateIndexAndEntered: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// getTransitionInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Functionaf4a70, a_graph, a_reference, StartTransition, a_transition, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkbGenerator.h"

struct hkPointerMap_af4a30;
class hkbBehaviorGraph;
class hkbContext;

// The answer when no state has the id.
constexpr std::int32_t kNoState = -1;

// Looks a key up and returns the default when it is absent. Declared in the form of the merged unmapped/support/hkSerializeMultiMap_c61600.h.
std::uint64_t Calleeaa6960(const hkPointerMap_af4a30* a_map, std::uint64_t a_key, std::uint64_t a_default);  // callee at 0xaa6960

// A test that a transition can wait for.
class hkbCondition : public hkReferencedObject
{
public:
    virtual bool isTrue(const hkbContext& a_context) const;  // 03
};

// Declared again: the merged unmapped/support/hkbStateMachine_af47d0.h and hkbStateMachine_af8b90.h keep everything from 0x48 on
// as untyped bytes, and bshavok/hkbStateMachine_adf9e0.h declares only the scope of two nested classes.
class hkbStateMachine : public hkbGenerator
{
public:
    // Names one transition of a state machine; a new one names none.
    struct TransitionInfoReference
    {
        TransitionInfoReference() : fromStateIndex(-2), transitionIndex(-1), stateMachineId(-1) {}

        std::int16_t fromStateIndex;   // 00
        std::int16_t transitionIndex;  // 02
        std::int16_t stateMachineId;   // 04
    };

    // A transition that may start: the reference to it, one for its transition effect, and the state it leads to.
    struct ProspectiveTransitionInfo
    {
        TransitionInfoReference transitionInfoReference;       // 00
        TransitionInfoReference transitionInfoReferenceForTE;  // 06
        std::int32_t            toStateId;                     // 0C
    };

    // One transition of a state or of the wildcard array.
    struct TransitionInfo
    {
        static constexpr std::uint16_t kUseTriggerInterval = 0x1;
        static constexpr std::uint16_t kUseInitiateInterval = 0x2;
        static constexpr std::uint16_t kAbutAtEndOfFromGenerator = 0x4000;
        static constexpr std::uint16_t kDisabled = 0x20;
        static constexpr std::uint16_t kDisableReturn = 0x40;
        static constexpr std::uint16_t kDisableRandom = 0x80;
        static constexpr std::uint16_t kDisableCondition = 0x100;
        static constexpr std::uint16_t kSelfTransition = 0x200;
        static constexpr std::uint16_t kGlobalWildcard = 0x800;
        static constexpr std::uint16_t kFromNestedStateValid = 0x1000;

        std::uint8_t  unk00[0x28];        // 00, the two intervals and the effect
        hkbCondition* condition;          // 28
        std::int32_t  eventId;            // 30
        std::int32_t  toStateId;          // 34
        std::int32_t  fromNestedStateId;  // 38
        std::int32_t  toNestedStateId;    // 3C
        std::int16_t  priority;           // 40
        std::uint16_t flags;              // 42
        std::uint32_t unk44;              // 44
    };

    // The transitions that start in one place.
    class TransitionInfoArray : public hkReferencedObject
    {
    public:
        hkArray<TransitionInfo> transitions;  // 10
    };

    // One state of the machine.
    class StateInfo : public hkbBindable
    {
    public:
        std::uint64_t        unk30[4];     // 30
        TransitionInfoArray* transitions;  // 50
        std::uint64_t        unk58[2];     // 58
        std::int32_t         idValue;      // 68, the id that the search compares
        std::uint32_t        unk6C;        // 6C
        bool                 enable;       // 70
    };

    // Returns the index of the state with this id, or -1 when there is none.
    std::int32_t findStateIndex(std::int32_t a_id);  // compared: 0xaf4a30

    // Gives the flags room for these transitions; guess from the callers.
    void Functionaf4f70(const TransitionInfoArray* a_transitions, hkArray<std::uint8_t>& a_flags);  // callee at 0xaf4f70

    // Lists the allowed transitions of one state, or of the wildcard array, that have the highest priority.
    void findBestTransitions(const hkbStateMachine* a_nestedStateMachine, std::int16_t a_stateIndex, std::int32_t a_eventId,
        std::int32_t a_toStateId, bool a_anyEvent, bool a_anyToState, bool a_wildcard, const hkbContext& a_context,
        hkArray<TransitionInfoReference>& a_transitionsOut);  // compared: 0xaf56f0

    // Chooses the transition whose effect a_transition uses, then starts it.
    void Functionaf4a70(const hkbContext& a_context, ProspectiveTransitionInfo& a_transition);  // compared: 0xaf4a70

    // The transition that a reference names.
    const TransitionInfo& getTransitionInfo(const hkbBehaviorGraph& a_graph, const TransitionInfoReference& a_reference) const;

    void StartTransition(const hkbContext& a_context, ProspectiveTransitionInfo& a_transition, bool a_flag);  // callee at 0xaf71c0, declared only; the merged af7c00.h has another guess at what it is given

    // Lists the transitions of one state, or of the wildcard array, that the event and the state allow.
    void collectTransitions(const hkbStateMachine* a_nestedStateMachine, std::int16_t a_stateIndex, std::int32_t a_eventId,
        std::int32_t a_toStateId, bool a_anyEvent, bool a_anyToState, bool a_wildcard, const hkbContext& a_context,
        hkArray<TransitionInfoReference>& a_transitionsOut);  // compared: 0xaf5390

    std::uint64_t              unk048[4];                     // 048
    std::int32_t               startStateId;                  // 068
    std::int32_t               returnToPreviousStateEventId;  // 06C
    std::int32_t               randomTransitionEventId;       // 070
    std::int32_t               unk074[3];                     // 074
    std::int32_t               currentStateId;                // 080
    std::int32_t               unk084[3];                     // 084
    hkArray<StateInfo*>        states;                        // 090
    TransitionInfoArray*       wildcardTransitions;           // 0A0
    const hkPointerMap_af4a30* stateIDToIndexMap;             // 0A8
    std::uint64_t              unk0B0[2];                     // 0B0
    hkArray<std::uint8_t>      transitionFlags;               // 0C0
    hkArray<std::uint8_t>      wildcardTransitionFlags;       // 0D0
    std::uint64_t              unk0E0[3];                     // 0E0
    std::int32_t               previousStateId;               // 0F8
    std::int32_t               unk0FC;                        // 0FC
    std::uint16_t              unk100;                        // 100
    std::uint16_t              currentStateIndexAndEntered;   // 102
    std::int32_t               unk104;                        // 104
};
static_assert(sizeof(hkbStateMachine::TransitionInfo) == 0x48, "TransitionInfo size");
static_assert(offsetof(hkbStateMachine::StateInfo, idValue) == 0x68, "StateInfo::idValue offset");
static_assert(offsetof(hkbStateMachine::StateInfo, enable) == 0x70, "StateInfo::enable offset");
static_assert(offsetof(hkbStateMachine, returnToPreviousStateEventId) == 0x6C, "returnToPreviousStateEventId offset");
static_assert(offsetof(hkbStateMachine, transitionFlags) == 0xC0, "transitionFlags offset");
static_assert(offsetof(hkbStateMachine, previousStateId) == 0xF8, "previousStateId offset");
static_assert(sizeof(hkbStateMachine::StateInfo) == 0x78, "StateInfo size");
static_assert(offsetof(hkbStateMachine, states) == 0x90, "hkbStateMachine::states offset");
static_assert(offsetof(hkbStateMachine, stateIDToIndexMap) == 0xA8, "hkbStateMachine::stateIDToIndexMap offset");
static_assert(sizeof(hkbStateMachine) == 0x108, "hkbStateMachine size");
