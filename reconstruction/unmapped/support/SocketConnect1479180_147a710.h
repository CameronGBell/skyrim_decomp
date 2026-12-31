// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class is that of the merged SocketConnect1479180.h.
// SPDX-License-Identifier: CC0-1.0
// SocketConnect1479180, SocketConnect1479180::Slot03: declared and labelled in the included header
// NetworkEvents147a710, events, errorCodes, AddCallback12dd9e0, LastError13e2fe0, SocketError13e3200, a_queue, a_callback, a_code: GUESS(low) STANDIN
// g_waitText1b1f5f8, g_enumText1b1f610, g_eventText1b1f620, g_connectText1b1f640, g_successText1b1f650, gLogChannel_20d5020: GUESS(low)
// WSAWaitForMultipleEvents, WSAEnumNetworkEvents: functions of Windows, by the names in the import table; parameters as documented by Microsoft
#pragma once

#include <cstdint>

// The class, with SocketConnect1479180::Slot03, compared: 0x147a710.
#include "SocketConnect1479180.h"

// What a socket reports: the events as bits, and an error code for each. The layout is that of the Windows structure.
struct NetworkEvents147a710
{
    std::int32_t events;          // 00
    std::int32_t errorCodes[10];  // 04
};
static_assert(sizeof(NetworkEvents147a710) == 0x2C, "NetworkEvents147a710 size");

extern "C" {
__declspec(dllimport) std::uint32_t __stdcall WSAWaitForMultipleEvents(std::uint32_t a_count, void* const* a_events,
    std::int32_t a_waitAll, std::uint32_t a_timeout, std::int32_t a_alertable);  // rva: 0x17c8b60
__declspec(dllimport) std::int32_t __stdcall WSAEnumNetworkEvents(std::uint64_t a_socket, void* a_event,
    NetworkEvents147a710* a_events);  // rva: 0x17c8b80
}

extern "C" unsigned int gLogChannel_20d5020;  // data at 0x20d5020

extern const char g_waitText1b1f5f8[];     // data at 0x1b1f5f8
extern const char g_enumText1b1f610[];     // data at 0x1b1f610
extern const char g_eventText1b1f620[];    // data at 0x1b1f620
extern const char g_connectText1b1f640[];  // data at 0x1b1f640
extern const char g_successText1b1f650[];  // data at 0x1b1f650

// The merged Socket147b0d0_147b0d0.h declares the first one like this. The second one is declared in FreeFunction_147b410.h with a text
// as its result, but this caller passes the result on as an error.
std::uint64_t LastError13e2fe0();                       // callee at 0x13e2fe0, guess: the last error of Windows as a result
std::uint64_t SocketError13e3200(std::int32_t a_code);  // callee at 0x13e3200, guess: a socket error as a result

// Adds a callback to the queue that a_queue points to; Add of the merged CallbackJob_1395340.h.
void AddCallback12dd9e0(void** a_queue, bnet::UniquePtr<bnet::BaseCallback>&& a_callback);  // callee at 0x12dd9e0
