// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HkbBehaviorGraph_acfe90, Condition_acfe90, TransitionInfo_acfe90, TransitionInfoArray_acfe90, StateMachineData_acfe90, StateMachine_acfe90, TransitionEntry_acfe90, GlobalTransitionData_acfe90, IntArray_acfe90, Event_acfe90, ContextOwner_acfe90, Context_acfe90, PtrMapGet_acfe90, CheckGlobalTransitions, CloneNode, TriggerTransition, GetTransitions, IsTrue, Unk_00, Unk_01, Unk_02, id, defaultNode, owner, currentNode, condition, transitions, data, behavior, node, eventToTransMap, entries, eventMap, size, activeMap, globalTransitionData, unk00, unk08, unk10, unk18, unk20, unk30, unk40, unk58, unkA0, unkB0, unkB8, unk12C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::intptr_t PtrMapGet_acfe90(const void* a_map, std::intptr_t a_key, std::intptr_t a_default);

// Virtual condition evaluated for a candidate global transition.
struct Condition_acfe90
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual bool IsTrue(void* a_ctx);
};

// Transition info record (0x48 bytes) containing an optional condition pointer.
struct TransitionInfo_acfe90
{
    std::uint64_t     unk00[5];   // 00
    Condition_acfe90* condition;  // 28
    std::uint64_t     unk30[3];   // 30
};
static_assert(sizeof(TransitionInfo_acfe90) == 0x48, "TransitionInfo_acfe90 size");

// Array header pointing to transition info entries.
struct TransitionInfoArray_acfe90
{
    TransitionInfo_acfe90* data;  // 00
};

// Container holding transition info array at offset 0x10.
struct StateMachineData_acfe90
{
    std::uint64_t              unk00[2];     // 00
    TransitionInfoArray_acfe90 transitions;  // 10
};

// State machine exposing its transition table container at offset 0xA0.
struct StateMachine_acfe90
{
    // Returns the state machine's transition array, or null when no data block is attached.
    TransitionInfoArray_acfe90* GetTransitions() const
    {
        return data != nullptr ? &data->transitions : nullptr;
    }

    std::uint64_t            unk00[20];  // 00
    StateMachineData_acfe90* data;       // A0
};
static_assert(offsetof(StateMachine_acfe90, data) == 0xA0, "data offset");

// Global transition entry (0x30 bytes) associating a state machine with event mappings.
struct TransitionEntry_acfe90
{
    StateMachine_acfe90* behavior;         // 00
    void*                node;             // 08
    std::uint64_t        unk10;            // 10
    const void*          eventToTransMap;  // 18
    std::uint64_t        unk20[2];         // 20
};
static_assert(sizeof(TransitionEntry_acfe90) == 0x30, "TransitionEntry_acfe90 size");

// Dynamic array of 32-bit transition entry indices.
struct IntArray_acfe90
{
    std::int32_t* data;  // 00
    std::int32_t  size;  // 08
};

// Global transition lookup tables attached to a behavior graph.
struct GlobalTransitionData_acfe90
{
    std::uint64_t           unk00[2];  // 00
    TransitionEntry_acfe90* entries;   // 10
    std::uint64_t           unk18[5];  // 18
    std::uint64_t           eventMap;  // 40
};
static_assert(offsetof(GlobalTransitionData_acfe90, entries) == 0x10, "entries offset");
static_assert(offsetof(GlobalTransitionData_acfe90, eventMap) == 0x40, "eventMap offset");

// Event payload holding its integer event identifier.
struct Event_acfe90
{
    std::int32_t id;  // 00
};

// Context owner exposing a fallback active node at offset 0x58.
struct ContextOwner_acfe90
{
    std::uint64_t unk00[11];    // 00
    void*         defaultNode;  // 58
};
static_assert(offsetof(ContextOwner_acfe90, defaultNode) == 0x58, "defaultNode offset");

// Evaluation context carrying the owner and temporary current node slot.
struct Context_acfe90
{
    ContextOwner_acfe90* owner;        // 00
    void*                currentNode;  // 08
};

// Behavior graph evaluating global transitions triggered by an event.
class HkbBehaviorGraph_acfe90
{
public:
    void  CheckGlobalTransitions(Context_acfe90* a_ctx, Event_acfe90* a_event);  // compared: 0xacfe90
    void* CloneNode(void* a_node);  // callee at 0xace3f0
    void  TriggerTransition(Context_acfe90* a_ctx, TransitionEntry_acfe90* a_entry, std::int32_t a_transIdx);  // callee at 0xad01b0

    std::uint64_t                unk00[20];             // 00
    const void*                  activeMap;             // A0
    std::uint64_t                unkA8;                 // A8
    GlobalTransitionData_acfe90* globalTransitionData;  // B0
    std::uint64_t                unkB8[14];             // B8
    std::uint32_t                unk128;                // 128
    std::uint8_t                 unk12C;                // 12C
};
static_assert(offsetof(HkbBehaviorGraph_acfe90, activeMap) == 0xA0, "activeMap offset");
static_assert(offsetof(HkbBehaviorGraph_acfe90, globalTransitionData) == 0xB0, "globalTransitionData offset");
static_assert(offsetof(HkbBehaviorGraph_acfe90, unk12C) == 0x12C, "unk12C offset");
