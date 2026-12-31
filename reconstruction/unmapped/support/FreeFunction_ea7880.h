// Source exposure: mixed (the pinned image listing; unmapped/support/FreeFunction_ea5c00.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PadCommand, PadState, id, data, size, callback, next, Push, Pop, Reset, ReleaseData, semaphore, lock, commands, pending, unused, g_pad_3280850, Functionea6580, a_id, a_data, a_size, a_command: GUESS(low)
// RTL_CRITICAL_SECTION, EnterCriticalSection, LeaveCriticalSection: from bscore/BSCriticalSection_5eec80.h, labelled there
// gCustomFreeFn, free: from unmapped/support/FreeFunction_ea5b60.h, labelled there
// PadThread_ea7880, g_padFlag_327f864: from unmapped/support/FreeFunction_ea5c00.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSCriticalSection_5eec80.h"
#include "FreeFunction_ea5b60.h"
#include "FreeFunction_ea5c00.h"

extern "C" __declspec(dllimport) void* __stdcall GetCurrentThread();
extern "C" __declspec(dllimport) int __stdcall SetThreadPriority(void* a_thread, int a_priority);
extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreW(void* a_attributes, long a_initialCount, long a_maximumCount, const wchar_t* a_name);
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(RTL_CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(RTL_CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* a_handle, unsigned long a_milliseconds);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* a_handle);
extern "C" __declspec(dllimport) void __cdecl _endthread();

// Carries one block of data to the pad library; guess: by the two values its handler is called with.
std::int32_t Functionea6580(std::int32_t a_id, void* a_data, std::uint16_t a_size);  // callee at 0xea6580

// One request for the second thread.
struct PadCommand
{
    // Makes the request empty.
    void Reset()
    {
        id = -1;
        data = nullptr;
        size = 0;
        next = nullptr;
        callback = nullptr;
    }

    std::int32_t  id;                                                        // 00
    void*         data;                                                      // 08
    std::uint16_t size;                                                      // 10
    void (*callback)(std::int32_t a_result, std::uint32_t a_size, std::int32_t a_id);  // 18
    PadCommand* next;                                                        // 20
};
static_assert(sizeof(PadCommand) == 0x28, "PadCommand size");

// Everything the second thread works with. The merged FreeFunction_ea67c0.h, which queues the requests, names the semaphore, the
// lock and the two lists one by one.
struct PadState
{
    void*                semaphore;     // 000
    RTL_CRITICAL_SECTION lock;          // 008
    PadCommand           commands[32];  // 030
    PadCommand*          pending;       // 530
    PadCommand*          unused;        // 538
};
static_assert(offsetof(PadState, pending) == 0x530, "PadState::pending offset");

extern PadState g_pad_3280850;  // data at 0x3280850, defined in the .cpp

// Gives back the data of a request, if it has any.
inline void ReleaseData(PadCommand& a_command)
{
    if (a_command.data) {
        if (gCustomFreeFn) {
            gCustomFreeFn(a_command.data);
        } else {
            free(a_command.data);
        }
    }
}

// Adds a request at the end of a list.
inline void Push(PadCommand*& a_list, PadCommand* a_command)
{
    EnterCriticalSection(&g_pad_3280850.lock);
    a_command->next = nullptr;
    if (!a_list) {
        a_list = a_command;
    } else {
        PadCommand* last = a_list;
        while (last->next) {
            last = last->next;
        }
        last->next = a_command;
    }
    LeaveCriticalSection(&g_pad_3280850.lock);
}

// Takes the first request off a list, or nothing when the list is empty.
inline PadCommand* Pop(PadCommand*& a_list)
{
    EnterCriticalSection(&g_pad_3280850.lock);
    PadCommand* command = nullptr;
    if (a_list) {
        command = a_list;
        a_list = a_list->next;
        command->next = nullptr;
    }
    LeaveCriticalSection(&g_pad_3280850.lock);
    return command;
}
