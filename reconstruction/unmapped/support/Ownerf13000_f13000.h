// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerf13000, Listenerf13000, ListenerRegistryf13000, Ownerf13000::Functionf13000, Listenerf13000::Unk_00, Listenerf13000::Unk_01, Listenerf13000::Unk_02, Listenerf13000::Notifyf13000, ListenerRegistryf13000::data, ListenerRegistryf13000::unk08, ListenerRegistryf13000::count0A, g_registry20cf188, g_lock331db00: GUESS(low); a lock-guarded registry of listeners that are all notified with one argument
// CRITICAL_SECTION, EnterCriticalSection, LeaveCriticalSection: OBSERVED; the two Windows imports this function calls
// a_argument, a_section, i: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

struct CRITICAL_SECTION;

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* a_section);

// guess: a listener kept in the registry; the three slots before the one called are not used here.
class Listenerf13000
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02

    // Called once for every registered listener with the argument of the notifying function.
    virtual void Notifyf13000(void* a_argument);  // 03
};

// guess: a pointer to the listeners and a 16-bit count; only those are used here.
struct ListenerRegistryf13000
{
    Listenerf13000** data;     // 0x00
    std::uint8_t unk08[2];     // 0x08
    std::uint16_t count0A;     // 0x0A
};
static_assert(offsetof(ListenerRegistryf13000, count0A) == 0x0A, "ListenerRegistryf13000 count0A offset");

extern ListenerRegistryf13000 g_registry20cf188;      // rva: 0x20cf188
extern CRITICAL_SECTION g_lock331db00;        // rva: 0x331db00

class Ownerf13000
{
public:
    // Under the lock g_lock331db00, calls the notify slot of every registered listener, in order, with a_argument.
    static void Functionf13000(void* a_argument);
};
