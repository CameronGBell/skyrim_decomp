// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkbStateMachine_af51f0::canTransition.
// active, canTrans, i, ref, info, sm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// canTransition, getWithDefault, TransitionInfoReference, TransitionInfo, TransitionInfoArray, StateInfo, ActiveTransitionInfo, DelayedTransitionInfo, rootBehavior: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// m_fromStateIndex, m_transitionIndex, m_stateMachineId, m_eventId, m_flags, m_transitions, m_transitionInfoReference, m_delayedTransition, m_states, m_wildcardTransitions, m_activeTransitions, m_delayedTransitions, m_globalTransitionData, m_stateMachineIdToTemplateMap, m_map, m_data, m_size, m_capacityAndFlags, m_elem, m_numElems, m_hashMod: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// m_stateIdToIndexMap, m_transitionFlags, m_wildcardTransitionFlags, defaultValue, key, index: GUESS(low)
// unk00, unk06, unk08, unk16, unk18, unk44: GUESS(low); unk names say the place
// hkMapBase_af51f0, hkArray_af51f0, hkPointerMap_af51f0: STANDIN GUESS(low); partial views of hkMapBase, hkArray and hkPointerMap with the index and lookup calls that main's headers of these classes do not declare
// hkbStateMachine_af51f0, hkbBehaviorGraph_af51f0, hkbBehaviorGraphGlobalTransitionData_af51f0: STANDIN GUESS(low); partial views of classes of those names; main's headers declare none of the members used here; an address at the end of a name is added here
#pragma once

#include <cstdint>

class hkbStateMachine_af51f0;

// A pointer-sized key and value table, only the lookup that is called.
template <class K, class V>
class hkMapBase_af51f0
{
  public:
    V getWithDefault(K key, V defaultValue) const;  // callee at 0xaa6960, declared only
    void* m_elem;
    int m_numElems;
    int m_hashMod;
};

// A counted array, only the element access.
template <class T>
struct hkArray_af51f0
{
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    // Gives one element.
    inline const T& operator[](int index) const
    {
        return m_data[index];
    }
};

// A table whose values are pointers, held in a table of plain numbers.
template <class K, class V>
class hkPointerMap_af51f0
{
  public:
    // Looks a key up and gives the value kept for it.
    inline V getWithDefault(K key, V defaultValue) const
    {
        return reinterpret_cast<V>(m_map.getWithDefault(static_cast<std::uint64_t>(key), reinterpret_cast<std::uint64_t>(defaultValue)));
    }
    hkMapBase_af51f0<std::uint64_t, std::uint64_t> m_map;
};

// What all state machines of one behaviour share.
struct hkbBehaviorGraphGlobalTransitionData_af51f0
{
    std::uint8_t unk00[0x50];                                                                 // 00
    hkPointerMap_af51f0<std::int16_t, hkbStateMachine_af51f0*> m_stateMachineIdToTemplateMap;  // 50
};

// The root of a behaviour.
class hkbBehaviorGraph_af51f0
{
  public:
    std::uint8_t unk00[0xb0];                                              // 00
    hkbBehaviorGraphGlobalTransitionData_af51f0* m_globalTransitionData;  // B0
};

// A state machine of the animation behaviour.
class hkbStateMachine_af51f0
{
  public:
    // Names one transition of one state machine.
    struct TransitionInfoReference
    {
        std::int16_t m_fromStateIndex;  // 00, -1 for a transition from any state
        std::int16_t m_transitionIndex;  // 02
        std::int16_t m_stateMachineId;  // 04, -1 for this machine
    };
    // One transition, only its flags and event.
    struct TransitionInfo
    {
        std::uint8_t unk00[0x40];  // 00
        std::uint16_t m_eventId;   // 40
        std::int16_t m_flags;      // 42
        std::uint32_t unk44;       // 44
    };
    // The transitions that start in one place.
    struct TransitionInfoArray
    {
        std::uint8_t unk00[0x10];                      // 00
        hkArray_af51f0<TransitionInfo> m_transitions;  // 10
    };
    // One state, only its transitions.
    struct StateInfo
    {
        std::uint8_t unk00[0x50];                // 00
        TransitionInfoArray* m_transitions;      // 50
    };
    // One transition that is running.
    struct ActiveTransitionInfo
    {
        std::uint8_t unk00[0x10];                           // 00
        TransitionInfoReference m_transitionInfoReference;  // 10
        std::uint16_t unk16;                                // 16
        std::uint8_t unk18[0x10];                           // 18
    };
    // One transition that waits to start.
    struct DelayedTransitionInfo
    {
        TransitionInfoReference m_delayedTransition;  // 00
        std::uint16_t unk06;                          // 06
        std::uint8_t unk08[0x10];                     // 08
    };

    std::uint8_t unk00[0x90];                                          // 00
    hkArray_af51f0<StateInfo*> m_states;                               // 90
    TransitionInfoArray* m_wildcardTransitions;                        // A0
    void* m_stateIdToIndexMap;                                         // A8
    hkArray_af51f0<ActiveTransitionInfo> m_activeTransitions;          // B0
    hkArray_af51f0<std::uint8_t> m_transitionFlags;                    // C0
    hkArray_af51f0<std::uint8_t> m_wildcardTransitionFlags;            // D0
    hkArray_af51f0<DelayedTransitionInfo> m_delayedTransitions;        // E0

  private:
    bool canTransition(const hkbBehaviorGraph_af51f0& rootBehavior) const;  // compared: 0xaf51f0
};
