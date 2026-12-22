// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor, ActorMover: EXE_RTTI
// Actor::CreateActorMover, Actor::actorMover: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::unk00, ActorMover::unk08, Manager369a810, Manager369a810::Functioncde810, Manager369a810::Functioncde250, g_369a810, g_369ac98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

// Game heap allocator singleton initialized on first allocation.
class Manager369a810
{
public:
    // Ensures the heap allocator state is initialized.
    void Functioncde810(std::uint32_t* a_state);
    // Allocates a_size bytes from the game heap.
    void* Functioncde250(std::size_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired);
};

extern Manager369a810 g_369a810;
extern std::uint32_t  g_369ac98;

class ActorMover
{
public:
    // Allocates an ActorMover instance on the game heap without throwing.
    static void* operator new(std::size_t a_size) throw()
    {
        if (g_369ac98 != 2) {
            g_369a810.Functioncde810(&g_369ac98);
        }
        return g_369a810.Functioncde250(a_size, 0, false);
    }

    virtual ~ActorMover();
    explicit ActorMover(Actor* a_actor);

    std::uint8_t unk08[0x8];
};
static_assert(sizeof(ActorMover) == 0x10, "ActorMover size");

class Actor
{
public:
    // Replaces this actor's ActorMover instance with a newly constructed one.
    void CreateActorMover();

    std::uint8_t unk00[0x148];
    ActorMover*  actorMover;
};
static_assert(offsetof(Actor, actorMover) == 0x148, "Actor::actorMover offset");
