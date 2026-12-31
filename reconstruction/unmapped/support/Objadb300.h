// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objadb300, Functionadb300, Listeneradb300, Syncadb300, unk00, unk40, listeners, sync, lock, Notify, Unk00, Unk08, Unk10, Unk18, Unk20: GUESS(low) STANDIN
// a_lock, a_character, a_events, a_flag, a_event, i, queue, event, EnterCriticalSection, LeaveCriticalSection: GUESS(low)
// Queue and character declarations and hkArray: from the shared headers below, labelled there.
#pragma once
#include "bshavok/hkbEventQueue.h"
#include "bshavok/hkArray.h"

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* a_lock);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* a_lock);

struct Listeneradb300
{
    virtual void Unk00() = 0;
    virtual void Unk08() = 0;
    virtual void Unk10() = 0;
    virtual void Unk18() = 0;
    virtual void Unk20() = 0;
    virtual void Notify(hkbCharacter* a_character, const hkbEvent& a_event, bool a_flag) = 0;
};

struct Syncadb300
{
    std::uint64_t unk00[3];
    void*         lock;  // 18
};

struct Objadb300
{
    void Functionadb300(hkbCharacter* a_character, const hkbEventQueue& a_events, bool a_flag);

    std::uint64_t            unk00[6];
    hkArray<Listeneradb300*> listeners;  // 30
    std::uint64_t            unk40[32];
    Syncadb300*              sync;       // 140
};
static_assert(offsetof(Objadb300, sync) == 0x140, "sync offset");
