// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_b7f0d0, kind00, type01, collidable18, collidable20, field08, Collidable_b7f0d0, Env_b7f0d0, dispatcher00, entries1CF0, func00: declared and labelled in BroadphaseHandler_b7f0d0.h
// AgentPair: GUESS(low) STANDIN; extends the shared entry to cover both starting positions for agent data
// unk28, shortData, longData, kShort, kLong, kAlternateShort, kTransformed, kMaxBodies, BaseCommand, a_command, kCommandMask: GUESS(low)
// BodyStorage, MotionStorage, PrepareBody, a_body, a_bodies, a_motions, a_capacity, a_count: GUESS(low); workspace sizes suggest collision bodies and motion states
// DispatchPair, a_pair, a_env, a_context, kind, first, second, firstBodies, secondBodies, firstMotions, secondMotions, count, data, callback: GUESS(low)
#pragma once

#include <cstddef>

#include "BroadphaseHandler_b7f0d0.h"

struct AgentPair : Entry_b7f0d0
{
    enum
    {
        kShort = 2,
        kLong = 4,
        kAlternateShort = 6,
        kTransformed = 8
    };

    // Decode the underlying command after preparing the transformed bodies.
    static int BaseCommand(std::uint8_t a_command)
    {
        constexpr std::uint8_t kCommandMask = static_cast<std::uint8_t>(~kTransformed);
        return a_command & kCommandMask;
    }

    std::uint64_t unk28;          // 28
    std::uint8_t  shortData[16];  // 30
    std::uint8_t  longData[16];   // 40
};
static_assert(offsetof(AgentPair, shortData) == 0x30, "shortData offset");
static_assert(offsetof(AgentPair, longData) == 0x40, "longData offset");

// Only the helper that prepares a body looks inside this temporary storage.
using BodyStorage = std::uint8_t[0x20];
using MotionStorage = std::uint8_t[0xB0];

Collidable_b7f0d0* PrepareBody(Collidable_b7f0d0* a_body, BodyStorage* a_bodies, MotionStorage* a_motions, int a_capacity, int* a_count);  // callee at 0xc07230
void DispatchPair(AgentPair* a_pair, Env_b7f0d0* a_env, void* a_context);
