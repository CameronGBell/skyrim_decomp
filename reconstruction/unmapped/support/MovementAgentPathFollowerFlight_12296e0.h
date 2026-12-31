// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB function boundaries and names through the merged header unmapped/support/MovementAgentPathFollowerVirtual_122ac30.h, labelled there).
// Code origin: adapted from the merged twin 0x122ac30 (unmapped/support/MovementAgentPathFollowerVirtual_122ac30) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementAgentPathFollowerFlight, IMovementQueryFlight: EXE_RTTI
// g_unk3351050, FlightState_12295d0, Unregister, unk00, unk38, unk50, unk60, unkA0, shared, data, registry: GUESS(low)
// IMovementPathManagerAgent, IMovementPlannerAgent, IMovementQueryPathFollowing, MovementAgent, PathFollowerDataPtr, SharedRefPtr: from unmapped/support/MovementAgentPathFollowerVirtual_122ac30.h, labelled there
// Adapted bodies: the compared body is adapted from the merged twin 0x122ac30 (unmapped/support/MovementAgentPathFollowerVirtual_122ac30).
// IMovementInterface, InterfaceName, InterfaceRegistry, RemoveInterface, Obj17b7320, g_unk3351000: from unmapped/support/MovementPlannerArbiter_1226d10.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "MovementAgentPathFollowerVirtual_122ac30.h"

// The second name the flight agent leaves the registry under.
extern const InterfaceName g_unk3351050;

class IMovementQueryFlight : public IMovementInterface
{
public:
    // Has nothing of its own to release.
    ~IMovementQueryFlight() override {}
};

// A member of the agent with a destructor of its own.
struct FlightState_12295d0
{
    ~FlightState_12295d0();  // callee at 0x12295d0, declared only

    std::uint64_t unk00[7];  // 00
};

class MovementAgentPathFollowerFlight :
    public MovementAgent,
    public IMovementPlannerAgent,
    public IMovementPathManagerAgent,
    public IMovementQueryPathFollowing,
    public IMovementQueryFlight
{
public:
    ~MovementAgentPathFollowerFlight() override;  // compared: 0x12296e0 (deleting dtor)

    // Takes the agent's interfaces out of the registry, when there is one, and forgets the registry.
    void Unregister()
    {
        if (registry != nullptr) {
            registry->RemoveInterface(Obj17b7320::g_unk3351000);
            registry->RemoveInterface(g_unk3351050);
            registry = nullptr;
        }
    }

    std::uint8_t        unk38[0x8];  // 38
    SharedRefPtr        shared;      // 40
    PathFollowerDataPtr data;        // 48
    std::uint8_t        unk50[0x10]; // 50
    FlightState_12295d0 unk60;       // 60
    InterfaceRegistry*  registry;    // 98
    std::uint64_t       unkA0;       // A0
};
static_assert(offsetof(MovementAgentPathFollowerFlight, registry) == 0x98, "registry offset");
static_assert(sizeof(MovementAgentPathFollowerFlight) == 0xA8, "MovementAgentPathFollowerFlight size");
