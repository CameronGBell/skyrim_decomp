// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; unmapped/support/FreeFunction_ea3440.h, FreeFunction_ea5b60.h, FreeFunction_ea9b00.h and bscore/BSCriticalSection_5eec80.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_8_o2.cpp:10
// Adapted bodies: SendPadCommand_ea67c0, from src/f4staging/f4blk_141b30000_8_o2.cpp (0x141b384c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xea67c0 SendPadCommand_ea67c0
// CI hash: 0xea67c0 ?SendPadCommand_ea67c0@@YAHIPEAUPadCommand_ea3440@@GPEAX@Z
// firstFree: GUESS(low); name chosen here
// bytes, memory, node: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named above
#include "FreeFunction_ea67c0.h"

#include <cstdlib>
#include <cstring>

#include "FreeFunction_ea5b60.h"
#include "FreeFunction_ea9b00.h"

// Copies the command, puts it with a free entry at the end of the send queue and wakes the sender. Returns 0, or the
// error code when there is no memory or no free entry.
int SendPadCommand_ea67c0(std::uint32_t handle, PadCommand_ea3440* command, std::uint16_t size, void* callback)
{
    const std::size_t bytes = size;
    void* memory = g_malloc3280d98 ? g_malloc3280d98(bytes) : malloc(bytes);
    if (!memory) {
        return kSendFailed_ea67c0;
    }
    std::memcpy(memory, command, bytes);
    EnterCriticalSection(&g_sendLock_3280858);
    QueuedSend_ea67c0* node = nullptr;
    QueuedSend_ea67c0* firstFree = g_freeSends_3280d88;
    if (firstFree) {
        node = firstFree;
        g_freeSends_3280d88 = firstFree->next;
        firstFree->next = nullptr;
    }
    LeaveCriticalSection(&g_sendLock_3280858);
    if (!node) {
        if (gCustomFreeFn) {
            gCustomFreeFn(memory);
        } else {
            free(memory);
        }
        return kSendFailed_ea67c0;
    }
    node->Set(handle, memory, size, callback);
    EnterCriticalSection(&g_sendLock_3280858);
    g_sendQueue_3280d80.Append(node);
    LeaveCriticalSection(&g_sendLock_3280858);
    ReleaseSemaphore(g_sendSemaphore_3280850, 1, nullptr);
    return 0;
}
