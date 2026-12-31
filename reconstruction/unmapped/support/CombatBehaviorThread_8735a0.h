// Source exposure: mixed (the pinned image listing and community names through the merged skyrim/ai/combat/CombatBehaviorThread.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations, full text: licenses/CommonLibSSE-GPL-3.0.txt)
// CombatBehaviorThread_8735a0: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the engine's CombatBehaviorThread, declared again because the merged headers do not declare this function
// SaveGame, stack frame members, currentNode, stackPos, status, state, flags, threadID: GUESS(low); the names follow the merged skyrim/ai/combat/CombatBehaviorThread.h
// SaveBuffer8735a0, SaveNumber, SaveCount, SaveText, TreeNode8735a0, name, StackFrame8735a0, StackFrames8735a0, Data, isLocal, SlotNN, unkNN: GUESS(low) STANDIN
// g_currentThread8735a0_tls_0x6a0, kChildrenRunning, runningThread, node, position, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatBehaviorThread_8735a0;

class SaveBuffer8735a0
{
public:
    void SaveNumber(const void* a_data, std::uint32_t a_size, std::uint32_t a_unk3, std::uint32_t a_unk4);  // callee at 0x639f00
    void SaveCount(std::uint32_t a_count);                                                               // callee at 0x639cd0
    void SaveText(const char* a_text, std::uint32_t a_unk2);                                              // callee at 0x639b90
};

// One node of the tree of behaviors.
class TreeNode8735a0
{
public:
    virtual ~TreeNode8735a0();                                                                 // 00
    virtual void Slot01();                                                                     // 01
    virtual void Slot02();                                                                     // 02
    virtual void Slot03();                                                                     // 03
    virtual void Slot04();                                                                     // 04
    virtual void Slot05();                                                                     // 05
    virtual void SaveGame(CombatBehaviorThread_8735a0* a_thread, SaveBuffer8735a0* a_buffer);  // 06

    const char* name;  // 08
};
static_assert(offsetof(TreeNode8735a0, name) == 0x08, "TreeNode8735a0::name offset");

// A behavior that runs and where its data lies on the stack.
struct StackFrame8735a0
{
    TreeNode8735a0* node;      // 00
    std::uint32_t   position;  // 08
};
static_assert(sizeof(StackFrame8735a0) == 0x10, "StackFrame8735a0 size");

// The running behaviors, in the object itself while there are few.
struct StackFrames8735a0
{
    const StackFrame8735a0* Data() const { return isLocal ? local : heap; }

    std::uint32_t capacity : 31;  // 000
    std::uint32_t isLocal : 1;    // 000
    union
    {
        StackFrame8735a0* heap;
        StackFrame8735a0  local[16];
    };                   // 008
    std::uint32_t size;  // 108
};
static_assert(offsetof(StackFrames8735a0, size) == 0x108, "StackFrames8735a0::size offset");

// Runs a tree of combat behaviors.
class CombatBehaviorThread_8735a0
{
public:
    static constexpr std::int32_t kStarting = 2;  // guess: the state in which the current node has not begun

    void SaveGame(SaveBuffer8735a0* a_buffer);  // compared: 0x8735a0

    std::uint64_t     unk000[2];    // 000
    StackFrames8735a0 stackFrames;  // 010
    std::uint32_t     stackPos;     // 120
    std::uint64_t     unk128[2];    // 128
    TreeNode8735a0*   currentNode;  // 138
    std::uint64_t     unk140;       // 140
    std::int32_t      status;       // 148
    std::int32_t      state;        // 14C
    std::uint32_t     flags;        // 150
    std::uint32_t     threadID;     // 154
};
static_assert(offsetof(CombatBehaviorThread_8735a0, stackPos) == 0x120, "CombatBehaviorThread_8735a0::stackPos offset");
static_assert(offsetof(CombatBehaviorThread_8735a0, currentNode) == 0x138, "CombatBehaviorThread_8735a0::currentNode offset");
static_assert(offsetof(CombatBehaviorThread_8735a0, threadID) == 0x154, "CombatBehaviorThread_8735a0::threadID offset");

extern __declspec(thread) CombatBehaviorThread_8735a0* g_currentThread8735a0_tls_0x6a0;
