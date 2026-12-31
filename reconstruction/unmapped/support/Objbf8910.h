// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objbf8910, Functionbf8910, Jobbf8910, Packetbf8910, Statebf8910, Lock, Unlock, Notify, CopyBytes, g_jobTimer, jobs, priority, scratch, state, queues, index, current, job, size, bytes, unk02, unk00, i: GUESS(low) STANDIN
// hkQueue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as credited by bshavok/hkbEventQueue.h
// hkJob, hkJobQueue_bf9f00, hkArray, AddTimerCommand: labelled in the shared headers
#pragma once
#include "bshavok/hkbEventQueue_bd0690.h"
#include "bshavok/hkJobQueue_bf9f00.h"
#include "bshavok/hkMonitorStream_bb3c80.h"

extern const char g_jobTimer[];  // 0x1a0a020
void CopyBytes(void*, const void*, int);  // callee at 0xaa5f70

struct Jobbf8910 : hkJob
{
    std::uint16_t unk02;
    std::uint16_t size;
};

struct Packetbf8910 : Jobbf8910
{
    unsigned char bytes[250];
};
static_assert(sizeof(Packetbf8910) == 256, "job packet");

// The queue count is inferred from the size of the local workspace. The array starts after the counters.
// SetCapacity on these job queues calls 0xbfa940. The hkbEvent specialization has a different callee.
struct Statebf8910
{
    std::uint64_t unk00[8];
    hkQueue<Packetbf8910> queues[26];
};

static_assert(offsetof(Statebf8910, queues) == 0x40, "first job queue");
static_assert(sizeof(Statebf8910) == 0x2B0, "queue workspace");

struct Objbf8910 : hkJobQueue_bf9f00
{
    void Functionbf8910(const hkArray<Jobbf8910*>& jobs, int priority);
    // The merged lockQueue only needs the owner. This caller also passes a work area.
    Statebf8910* Lock(void* scratch);  // callee at 0xbf9f60
    void Unlock(Statebf8910* state);  // callee at 0xbf9f80
    void Notify(int index, Statebf8910* state);  // callee at 0xbf9e10
};
