// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; unmapped/support/FreeFunction_ea3440.h, FreeFunction_ea5b60.h, FreeFunction_ea9b00.h and bscore/BSCriticalSection_5eec80.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// kSendFailed_ea67c0, QueuedSend_ea67c0, SendQueue_ea67c0, Set, Append, head, a_data, a_size, a_callback, a_node, tail, handle, data, size, callback, next, g_sendSemaphore_3280850, g_sendLock_3280858, g_sendQueue_3280d80, g_freeSends_3280d88: GUESS(low); names chosen here
// RTL_CRITICAL_SECTION, EnterCriticalSection, LeaveCriticalSection: from bscore/BSCriticalSection_5eec80.h, labelled there
// SendPadCommand_ea67c0, a_handle, a_releaseCount, a_previousCount: GUESS(low)
// ReleaseSemaphore: OBSERVED; the kernel32 import
// bytes, memory, node: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// PadCommand_ea3440, command: from unmapped/support/FreeFunction_ea3440.h, labelled there
// gCustomFreeFn, g_malloc3280d98: from unmapped/support/FreeFunction_ea5b60.h and unmapped/support/FreeFunction_ea9b00.h in that order, labelled there
// malloc, free: from the standard header <cstdlib>
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSCriticalSection_5eec80.h"
#include "FreeFunction_ea3440.h"

extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* a_handle, long a_releaseCount, long* a_previousCount);  // imported from Windows

// A command that waits to be sent.
struct QueuedSend_ea67c0
{
    // Fills an entry taken from the free list; it has no successor yet.
    void Set(std::uint32_t a_handle, void* a_data, std::uint16_t a_size, void* a_callback)
    {
        handle = a_handle;
        data = a_data;
        size = a_size;
        next = nullptr;
        callback = a_callback;
    }

    std::uint32_t      handle;    // 00
    void*              data;      // 08
    std::uint16_t      size;      // 10
    void*              callback;  // 18
    QueuedSend_ea67c0* next;      // 20
};
static_assert(sizeof(QueuedSend_ea67c0) == 0x28, "QueuedSend_ea67c0 size");

// The commands in the order in which they are to be sent.
struct SendQueue_ea67c0
{
    // Puts an entry at the end, which makes it the one without a successor.
    void Append(QueuedSend_ea67c0* a_node)
    {
        a_node->next = nullptr;
        if (!head) {
            head = a_node;
        } else {
            QueuedSend_ea67c0* tail = head;
            while (tail->next) {
                tail = tail->next;
            }
            tail->next = a_node;
        }
    }

    QueuedSend_ea67c0* head;  // 00
};

// guess: the code for a command that cannot be queued.
constexpr int kSendFailed_ea67c0 = static_cast<int>(0x80010004);

extern void*              g_sendSemaphore_3280850;  // address 0x3280850
extern RTL_CRITICAL_SECTION g_sendLock_3280858;   // address 0x3280858
extern SendQueue_ea67c0   g_sendQueue_3280d80;      // address 0x3280d80
extern QueuedSend_ea67c0* g_freeSends_3280d88;      // address 0x3280d88

// Queues a copy of the command for the sending thread.
int SendPadCommand_ea67c0(std::uint32_t handle, PadCommand_ea3440* command, std::uint16_t size, void* callback);  // compared: 0xea67c0
