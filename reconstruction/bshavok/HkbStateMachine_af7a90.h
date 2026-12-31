// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_af7a90, g_allocator_af7a90, TransitionArray_af7a90, Character_af7a90, Behavior_af7a90, Context_af7a90, HkbStateMachine_af7a90, BufFree, ClearAndDeallocate, GetGraph, FindState, StartTransition, CheckEvent, CollectTransitions, ApplyTransitions, HandleEvent, data, size, capacityAndFlags, unk00, unk58, unkB8, character, behavior, unk74, unk78, unk7C, currentState, unk84, stateCount, Slot00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Allocator_af7a90
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);
};

extern Allocator_af7a90 g_allocator_af7a90;

struct TransitionArray_af7a90
{
    // Initializes an empty non-owning transition array.
    TransitionArray_af7a90() : data(nullptr), size(0), capacityAndFlags(0x80000000U) {}

    // Releases the transition buffer if owned.
    inline void ClearAndDeallocate(Allocator_af7a90& a_alloc)
    {
        size = 0;
        if ((capacityAndFlags & 0x80000000U) == 0) {
            const std::int32_t cap = static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU);
            a_alloc.BufFree(data, cap * 16);
        }
    }

    // Destroys the transition array using the global allocator.
    ~TransitionArray_af7a90()
    {
        ClearAndDeallocate(g_allocator_af7a90);
    }

    void*         data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};

struct Character_af7a90
{
    std::uint8_t unk00[0x58];  // 00
    void*        unk58;        // 58
};
static_assert(offsetof(Character_af7a90, unk58) == 0x58, "unk58 offset");

struct Behavior_af7a90
{
    std::uint8_t unk00[0xB8];  // 00
    void*        unkB8;        // B8
};
static_assert(offsetof(Behavior_af7a90, unkB8) == 0xB8, "unkB8 offset");

struct Context_af7a90
{
    // Returns the active behavior graph pointer from the character.
    void* GetGraph() const { return character->unk58; }

    Character_af7a90* character;  // 00
    Behavior_af7a90*  behavior;   // 08
};

class HkbStateMachine_af7a90
{
public:
    bool FindState(std::int32_t a_currentState, std::int32_t a_eventId, std::int32_t* a_outState);
    void StartTransition(std::int32_t a_stateId, Context_af7a90* a_ctx, std::int32_t a_flag0, bool a_flag1, bool a_flag2);
    bool CheckEvent(void* a_graph, std::int32_t a_eventId);
    void CollectTransitions(void* a_graph, std::int32_t a_eventId, std::int32_t a_currentState,
                            std::int32_t a_arg4, bool a_arg5, bool a_arg6, void* a_arg7,
                            Context_af7a90* a_ctx, TransitionArray_af7a90* a_out);
    void ApplyTransitions(Context_af7a90* a_ctx, TransitionArray_af7a90* a_transitions,
                          std::int32_t a_eventId, bool a_flag1, bool a_flag2);
    void HandleEvent(Context_af7a90* a_ctx, std::int32_t a_eventId);

    std::uint8_t unk00[0x74];   // 00
    std::int32_t unk74;         // 74
    std::int32_t unk78;         // 78
    std::int32_t unk7C;         // 7C
    std::int32_t currentState;  // 80
    std::uint8_t unk84[0x14];   // 84
    std::int32_t stateCount;    // 98
};
static_assert(offsetof(HkbStateMachine_af7a90, unk74) == 0x74, "unk74 offset");
static_assert(offsetof(HkbStateMachine_af7a90, currentState) == 0x80, "currentState offset");
static_assert(offsetof(HkbStateMachine_af7a90, stateCount) == 0x98, "stateCount offset");
