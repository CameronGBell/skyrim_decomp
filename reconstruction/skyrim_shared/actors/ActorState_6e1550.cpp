// Source exposure: mixed (community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation; sibling symbol map through saveload/BGSSaveGameBuffer.h; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the order of the parts is that of the image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6e1550 ActorState::SaveGame
// Adapted bodies: ActorState::SaveGame (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_3_o2.cpp:270, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_3_o2.cpp:270
#include "ActorState_6e1550.h"

#include "../saveload/BGSSaveGameBuffer.h"

// Writes the state to a saved game. Each part gets a value of its own, although it only takes up a few bits here.
void ActorState::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    {
        const std::uint16_t data = actorState1.unk00;
        a_buffer->SaveValue(data);
    }
    {
        const std::uint8_t data = actorState1.sitSleepState;
        a_buffer->SaveValue(data);
    }
    {
        const std::uint8_t data = actorState1.flyState;
        a_buffer->SaveValue(data);
    }
    {
        const std::uint8_t data = actorState1.lifeState;
        a_buffer->SaveValue(data);
    }
    {
        const std::uint8_t data = actorState1.knockState;
        a_buffer->SaveValue(data);
    }
    {
        const std::uint8_t data = actorState1.meleeAttackState;
        a_buffer->SaveValue(data);
    }
    {
        const std::uint8_t data = actorState2.talkingToPlayer;
        a_buffer->SaveValue(data);
    }
    {
        const std::uint8_t data = actorState2.forceRun;
        a_buffer->SaveValue(data);
    }
    {
        const std::uint8_t data = actorState2.forceSneak;
        a_buffer->SaveValue(data);
    }
    {
        const std::uint8_t data = actorState2.headTracking;
        a_buffer->SaveValue(data);
    }
    {
        const std::uint8_t data = actorState2.reanimating;
        a_buffer->SaveValue(data);
    }
    {
        const std::uint8_t data = actorState2.weaponState;
        a_buffer->SaveValue(data);
    }
    {
        const std::uint8_t data = actorState2.wantBlocking;
        a_buffer->SaveValue(data);
    }
    {
        const std::uint8_t data = actorState2.recoil;
        a_buffer->SaveValue(data);
    }
    {
        const std::uint8_t data = actorState2.allowFlying;
        a_buffer->SaveValue(data);
    }
    {
        const std::uint8_t data = actorState2.staggered;
        a_buffer->SaveValue(data);
    }
    {
        const std::uint8_t data = actorState2.flightBlocked;
        a_buffer->SaveValue(data);
    }
}
