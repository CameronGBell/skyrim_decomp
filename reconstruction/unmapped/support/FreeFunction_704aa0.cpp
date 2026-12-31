// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x704aa0 Function704aa0
// Adapted bodies: none
#include "FreeFunction_704aa0.h"

// Checks whether a_actor is within aggro range of the player's recent sound event and triggers aggro handling.
void Function704aa0(ActorProcess_704aa0* a_self, Actor_704aa0* a_actor)
{
    if (!a_actor->base40->aiFormB0.HasAnAggroRadius()) {
        return;
    }

    HighProcess_704aa0* const high = g_player_704aa0->processF8->high10;
    if (!high) {
        return;
    }

    SoundEvent_704aa0* const evt = high->soundEvent3D8;
    if (!evt) {
        return;
    }

    if (g_gameTime_704aa0 - evt->time10 >= g_timeLimit_704aa0) {
        return;
    }

    ActorBase_704aa0* const base = a_actor->base40;
    std::uint32_t           radius = base->aiFormB0.GetAggroRadius(2u);
    const std::uint32_t     radius1 = base->aiFormB0.GetAggroRadius(1u);
    if (radius1 > radius) {
        radius = radius1;
    }

    const float dx = evt->posX04 - a_actor->posX54;
    const float dy = evt->posY08 - a_actor->posY58;
    const float dz = evt->posZ0C - a_actor->posZ5C;
    const float distSq = dx * dx + dy * dy + dz * dz;
    if (distSq >= static_cast<float>(radius * radius)) {
        return;
    }

    if (a_actor->IsCombatTarget(g_player_704aa0)) {
        return;
    }

    if (!a_actor->CheckHostile(g_player_704aa0, true)) {
        return;
    }

    if (a_actor->GetStateA() || a_actor->GetStateB()) {
        a_self->OnAggroB(a_actor, g_player_704aa0, 0u);
    } else {
        a_self->OnAggroA(a_actor, g_player_704aa0);
    }
}
