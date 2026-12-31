// Source exposure: mixed (the pinned image listing; through the included headers, community headers, sibling-build symbol names and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AgentInput_c348c0: GUESS(low); the recorded hkpAgent3ProcessInput is its beginning, but ends before unk80, which this function reads
// hkPadSpu: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the recorded hkPadSpu_ types written as one template
// storage: GUESS(low)
// bodyA, bodyB, overrideBodyA, input, contactMgr, aTb, distAtT1: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCdBody, hkpContactMgr, hkpCollisionInput: named only
// unk80, unk04, unk00, AgentData_c348c0, numKeys, KeyBlock_c348c0, next, keys, KeyStream_c348c0, current, count, previous, kKeysPerBlock, kMaxKeys: GUESS(low)
// QueryKeys_c350e0, Callbackc348c0, SetInverse, a_bodyA, a_bodyB, a_transform, a_input, a_vector, a_collector, a_keys, a_capacity, a_out, a_source, a_agentData, a_stream, g_timerName1a11de0, g_timerName1a11bc8: GUESS(low)
// hkLocalBuffer, TakeStackArray, hkMemoryRouter, hkTransform, hkTimerCommandAdd, g_timerEnd: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkLocalBuffer_36d590.h"
#include "bshavok/hkTransform_aa42b0.h"
#include "unmapped/support/hkbWorld_ad98a0.h"

class hkpCdBody;
class hkpContactMgr;
struct hkpCollisionInput;

extern const char g_timerName1a11de0[];  // data at 0x1a11de0
extern const char g_timerName1a11bc8[];  // data at 0x1a11bc8

constexpr std::int32_t kKeysPerBlock = 126;
constexpr std::int32_t kMaxKeys = 2048;

// A value that the console build kept padded; it reads as the value itself. As in the merged CollisionOutputBackup_c31fb0.h,
// which brings another vector class.
template <class T>
struct hkPadSpu
{
    operator T() const { return storage; }

    T storage;  // 00
};

// What the function reads of an agent's input.
struct AgentInput_c348c0
{
    hkPadSpu<const hkpCdBody*>         bodyA;          // 00
    hkPadSpu<const hkpCdBody*>         bodyB;          // 08
    hkPadSpu<const hkpCdBody*>         overrideBodyA;  // 10
    hkPadSpu<const hkpCollisionInput*> input;          // 18
    hkPadSpu<hkpContactMgr*>           contactMgr;     // 20
    hkTransform                        aTb;            // 30
    hkPadSpu<float>                    distAtT1;       // 70
    hkVector4                          unk80;          // 80
};
static_assert(offsetof(AgentInput_c348c0, aTb) == 0x30, "AgentInput_c348c0::aTb offset");
static_assert(offsetof(AgentInput_c348c0, unk80) == 0x80, "AgentInput_c348c0::unk80 offset");

// The head of what the agent keeps.
struct AgentData_c348c0
{
    std::int32_t numKeys;      // 00
    std::uint8_t unk04[0x1C];  // 04
};
static_assert(sizeof(AgentData_c348c0) == 0x20, "AgentData_c348c0 size");

// One block of a chain of keys.
struct KeyBlock_c348c0
{
    KeyBlock_c348c0* next;                 // 000
    std::uint32_t    keys[kKeysPerBlock];  // 008
};
static_assert(sizeof(KeyBlock_c348c0) == 0x200, "KeyBlock_c348c0 size");

// Where the next key goes.
struct KeyStream_c348c0
{
    void*            unk00;     // 00
    KeyBlock_c348c0* current;   // 08
    std::int32_t     count;     // 10
    KeyBlock_c348c0* previous;  // 18
};

void SetInverse(hkTransform& a_out, const hkTransform& a_source);  // callee at 0xaa4330

// guess: finds the keys of the children near the other body, negative when that fails; callee at 0xc350e0.
std::int32_t QueryKeys_c350e0(const hkpCdBody* a_bodyA, const hkpCdBody* a_bodyB, const hkTransform& a_transform, const hkVector4& a_vector, const hkpCollisionInput* a_input,
    void* a_collector, std::uint32_t* a_keys, std::int32_t a_capacity);

AgentData_c348c0* Callbackc348c0(const AgentInput_c348c0& a_input, AgentData_c348c0* a_agentData, KeyStream_c348c0& a_stream);  // compared: 0xc348c0
