// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xf12f80 (unmapped/support/Ownerf12f80_f12f80): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Ownerf130e0, Listenerf130e0, Listenersf130e0, g_lockf130e0, g_listenersf130e0: GUESS(low); placeholder names, partial views (only what the code uses is declared); the lock and the list are globals not yet defined in this repository
// Ownerf130e0::Notify, Listenerf130e0::Unk_00, Listenerf130e0::Unk_01, Listenerf130e0::Unk_02, Listenerf130e0::Unk_03, Listenerf130e0::Unk_04, Listenerf130e0::Vfunc05, Listenersf130e0::items, Listenersf130e0::capacity, Listenersf130e0::count: GUESS(low); offsets and slots read from the image
// CRITICAL_SECTION, EnterCriticalSection, LeaveCriticalSection: the Windows imports the image calls
// a_section, CRITICAL_SECTION, i, owner, value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

struct CRITICAL_SECTION;

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* a_section);

class Ownerf130e0;

// guess: a registered listener; only the slot the code calls is named.
class Listenerf130e0
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();

    // guess: receives a notification from the owner with a float value.
    virtual void Vfunc05(Ownerf130e0* owner, float value);
};

// guess: a counted array of listener pointers.
struct Listenersf130e0
{
    Listenerf130e0** items;   // 00
    std::uint16_t capacity;   // 08: not touched by the code
    std::uint16_t count;      // 0A
};

// Lock guarding the listener list.
extern CRITICAL_SECTION g_lockf130e0;
// The registered listeners.
extern Listenersf130e0 g_listenersf130e0;

class Ownerf130e0
{
public:
    // Under the listener lock, calls slot 05 of every registered listener in order with this object and the value.
    void Notify(float value);
};