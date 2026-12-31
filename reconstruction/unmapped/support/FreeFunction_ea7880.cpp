// Source exposure: mixed (the pinned image listing; unmapped/support/FreeFunction_ea5c00.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xea7880 PadThread_ea7880
// Adapted bodies: none
// kThreadPriority, kMaximumCount, kInfinite, command, result, i: GUESS(low)
#include "FreeFunction_ea7880.h"

// The thread and what it works with belong together, so the object is defined here; merged units name parts of it by address.
PadState g_pad_3280850;

// Sends the waiting requests to the pad library one after the other until the running flag is cleared, then drops
// the data of the requests that are left.
void __cdecl PadThread_ea7880(void* a_arg)
{
    constexpr int           kThreadPriority = 15;
    constexpr long          kMaximumCount = 32;
    constexpr unsigned long kInfinite = 0xFFFFFFFF;

    SetThreadPriority(GetCurrentThread(), kThreadPriority);
    g_pad_3280850.semaphore = CreateSemaphoreW(nullptr, 0, kMaximumCount, nullptr);
    InitializeCriticalSection(&g_pad_3280850.lock);
    g_pad_3280850.pending = nullptr;
    g_pad_3280850.unused = nullptr;
    for (std::int32_t i = 0; i < 32; ++i) {
        PadCommand& command = g_pad_3280850.commands[i];
        command.Reset();
        Push(g_pad_3280850.unused, &command);
    }

    while (g_padFlag_327f864) {
        WaitForSingleObject(g_pad_3280850.semaphore, kInfinite);
        if (!g_padFlag_327f864) {
            break;
        }
        PadCommand* command = Pop(g_pad_3280850.pending);
        if (command) {
            if (command->data) {
                const std::int32_t result = Functionea6580(command->id, command->data, command->size);
                if (command->callback) {
                    command->callback(result, command->size, command->id);
                }
                ReleaseData(*command);
            }
            command->Reset();
            Push(g_pad_3280850.unused, command);
        }
    }

    while (PadCommand* command = Pop(g_pad_3280850.pending)) {
        ReleaseData(*command);
    }
    CloseHandle(g_pad_3280850.semaphore);
    DeleteCriticalSection(&g_pad_3280850.lock);
    _endthread();
}
