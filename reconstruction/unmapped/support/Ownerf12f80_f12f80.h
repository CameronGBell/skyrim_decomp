// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerf12f80, Listenerf12f80, Listenersf12f80, g_lockf12f80, g_listenersf12f80: GUESS(low); placeholder names, partial views (only what the code uses is declared); the lock and the list are globals not yet defined in this repository
// Ownerf12f80::Notify, Listenerf12f80::Unk_00, Listenerf12f80::Unk_01, Listenerf12f80::Vfunc02, Listenersf12f80::items, Listenersf12f80::capacity, Listenersf12f80::count: GUESS(low); offsets and slots read from the image
// CRITICAL_SECTION, EnterCriticalSection, LeaveCriticalSection: the Windows imports the image calls
// a_section, CRITICAL_SECTION, i, owner, value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

struct CRITICAL_SECTION;

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* a_section);

class Ownerf12f80;

// guess: a registered listener; only the slot the code calls is named.
class Listenerf12f80
{
public:
    virtual void Unk_00();
    virtual void Unk_01();

    // guess: receives a notification from the owner with a float value.
    virtual void Vfunc02(Ownerf12f80* owner, float value);
};

// guess: a counted array of listener pointers.
struct Listenersf12f80
{
    Listenerf12f80** items;   // 00
    std::uint16_t capacity;   // 08: not touched by the code
    std::uint16_t count;      // 0A
};

// Lock guarding the listener list.
extern CRITICAL_SECTION g_lockf12f80;
// The registered listeners.
extern Listenersf12f80 g_listenersf12f80;

class Ownerf12f80
{
public:
    // Under the listener lock, calls slot 02 of every registered listener in order with this object and the value.
    void Notify(float value);
};