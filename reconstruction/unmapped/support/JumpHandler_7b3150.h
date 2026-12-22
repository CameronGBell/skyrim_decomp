// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// JumpHandler, JumpHandler::ProcessButton: CRASHLOGGER_PDB(59818@2026.10.24)
// JumpButtonEvent, JumpActorData, JumpActorState, JumpPlayer, g_jumpPlayer, g_jumpToggleSwim, TestJumpU32Bit, TestJumpU8Bit, IsSwimming, SetSwimUp, GetActorData, IsOnMount, HasSyncSprint, DoGetMoveModeBits, Jump, value28, heldDown2C, flags218, stateC0, flagsBED: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestJumpU32Bit(std::uint32_t a_bits, std::uint32_t a_index)
{
    return ((a_bits >> a_index) & 1u) != 0u;
}

inline bool TestJumpU8Bit(std::uint8_t a_bits, std::uint32_t a_index)
{
    return ((a_bits >> a_index) & 1u) != 0u;
}

struct JumpButtonEvent {
    std::uint8_t unk00[0x28];
    float value28;
    float heldDown2C;
};
static_assert(offsetof(JumpButtonEvent, value28) == 0x28, "value28 offset mismatch");
static_assert(offsetof(JumpButtonEvent, heldDown2C) == 0x2C, "heldDown2C offset mismatch");

struct JumpActorData {
    std::uint8_t unk00[0x218];
    std::uint32_t flags218;
};
static_assert(offsetof(JumpActorData, flags218) == 0x218, "flags218 offset mismatch");

class JumpActorState {
public:
    bool DoGetMoveModeBits(std::uint32_t a_mask);
};

class JumpPlayer {
public:
    bool IsSwimming();
    void SetSwimUp(bool a_enable);
    JumpActorData* GetActorData();
    bool IsOnMount();
    bool HasSyncSprint();
    void Jump();

    std::uint8_t unk00[0xC0];
    JumpActorState stateC0;
    std::uint8_t unkC1[0xB2C];
    std::uint8_t flagsBED;
};
static_assert(offsetof(JumpPlayer, stateC0) == 0xC0, "stateC0 offset mismatch");
static_assert(offsetof(JumpPlayer, flagsBED) == 0xBED, "flagsBED offset mismatch");

extern JumpPlayer* g_jumpPlayer;
extern bool g_jumpToggleSwim;

class JumpHandler {
public:
    void ProcessButton(JumpButtonEvent* a_event);
};
