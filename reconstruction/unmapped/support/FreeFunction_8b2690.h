// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function8b2690, Thread_8b2690, Selector_8b2690, Timer_8b2690, Node_8b2690, Fail_8728f0, g_tlsThread_6a0, g_time_324430c: GUESS(low) STANDIN
// SetFailed_8732d0, Ascend_872fa0, Abort_873160, Select_870110, StartChild_86d870, Start, Elapsed, stackBase00, unk08, stackOffset120, unk124, node138, unk140, state148, unk14c, flags150, unk00, sub01, child08, index10, interval14, timer18, stamp, duration, a_unused, a_thread, a_failed, a_node, a_exclude, a_child, a_index, a_flag, a_duration, cur, curNode, node, child, state, nextIdx: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Thread_8b2690
{
    void SetFailed_8732d0(bool a_failed);  // callee: 0x8732d0
    void Ascend_872fa0();                  // callee: 0x872fa0
    void Abort_873160();                   // callee: 0x873160

    std::uint8_t* stackBase00;     // 000
    std::uint8_t  unk08[0x118];    // 008
    std::uint32_t stackOffset120;  // 120
    std::uint8_t  unk124[0x14];    // 124
    void*         node138;         // 138
    std::uint64_t unk140;          // 140
    std::uint32_t state148;        // 148
    std::uint32_t unk14c;          // 14C
    std::uint32_t flags150;        // 150
};
static_assert(offsetof(Thread_8b2690, stackOffset120) == 0x120, "Thread_8b2690::stackOffset120 offset");
static_assert(offsetof(Thread_8b2690, node138) == 0x138, "Thread_8b2690::node138 offset");
static_assert(offsetof(Thread_8b2690, state148) == 0x148, "Thread_8b2690::state148 offset");
static_assert(offsetof(Thread_8b2690, flags150) == 0x150, "Thread_8b2690::flags150 offset");

extern __declspec(thread) Thread_8b2690* g_tlsThread_6a0;
extern float                             g_time_324430c;

struct Selector_8b2690
{
    std::int32_t Select_870110(void* a_node, std::int32_t a_exclude);  // callee: 0x870110

    std::uint8_t unk00;  // 00
};
static_assert(sizeof(Selector_8b2690) == 0x01, "Selector_8b2690 size");

struct Timer_8b2690
{
    // Starts the timer from the current engine time for a_duration seconds.
    void Start(float a_duration)
    {
        stamp = g_time_324430c;
        duration = a_duration;
    }

    // Returns whether the elapsed time since stamp exceeds duration.
    bool Elapsed() const
    {
        return g_time_324430c - stamp > duration;
    }

    float stamp;     // 00
    float duration;  // 04
};
static_assert(sizeof(Timer_8b2690) == 0x08, "Timer_8b2690 size");

struct Node_8b2690
{
    void StartChild_86d870(Thread_8b2690* a_child, std::int32_t a_index, bool a_flag);  // callee: 0x86d870

    std::uint8_t    unk00;       // 00
    Selector_8b2690 sub01;       // 01
    Thread_8b2690*  child08;     // 08
    std::int32_t    index10;     // 10
    float           interval14;  // 14
    Timer_8b2690    timer18;     // 18
};
static_assert(offsetof(Node_8b2690, sub01) == 0x01, "Node_8b2690::sub01 offset");
static_assert(offsetof(Node_8b2690, child08) == 0x08, "Node_8b2690::child08 offset");
static_assert(offsetof(Node_8b2690, index10) == 0x10, "Node_8b2690::index10 offset");
static_assert(offsetof(Node_8b2690, interval14) == 0x14, "Node_8b2690::interval14 offset");
static_assert(offsetof(Node_8b2690, timer18) == 0x18, "Node_8b2690::timer18 offset");

void Fail_8728f0();  // callee: 0x8728f0

void Function8b2690(void* a_unused, Thread_8b2690* a_thread);  // compared: 0x8b2690
