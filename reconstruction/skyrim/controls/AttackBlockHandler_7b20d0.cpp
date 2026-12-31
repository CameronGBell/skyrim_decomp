// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7b20d0 AttackBlockHandler::Function7b20d0
// Adapted bodies: none
#include "AttackBlockHandler_7b20d0.h"

// Fills the output event for a press of one attack button, and turns a second button pressed while the first is pending into the dual attack.
void AttackBlockHandler::Function7b20d0(ButtonEvent* a_event, ButtonEvent* a_output)
{
    static std::uint64_t pressStart;
    static BSFixedString pressedEvent(ClassTypeLeaf17eed0::QClassType());

    if (a_event->IsDown()) {
        if (!pressStart) {
            pressStart = GetTickCount();
            pressedEvent = a_event->QUserEvent();
            a_output->userEvent = ClassTypeLeaf17eed0::QClassType();
        } else if (a_event->QUserEvent().value != pressedEvent.value) {
            dualAttackStart = GetTickCount();
            pressStart = 0;
            pressedEvent = ClassTypeLeaf17eed0::QClassType();
        }
    } else if (pressStart) {
        if ((a_event->value != 0.0f && !(a_event->heldDownSecs < g_dualAttackHoldSeconds) &&
                a_event->QUserEvent().value == pressedEvent.value) ||
            a_event->IsUp()) {
            if (a_event->IsPressed()) {
                a_output->Functioncfb060(a_event->device, a_event->idCode, a_event->value, 0.0f);
                a_output->SetUserEvent(a_event->QUserEvent());
            }
            pressStart = 0;
            pressedEvent = ClassTypeLeaf17eed0::QClassType();
        }
    }

    if (dualAttackStart) {
        const float heldSeconds = a_event->IsDown() ? 0.0f : GetSecondsSince(dualAttackStart);
        a_output->Functioncfb060(a_event->device, a_event->idCode, a_event->value, heldSeconds);
        a_output->userEvent = g_userEvents32048d0->dualAttack;
        if (a_event->IsUp()) {
            dualAttackStart = 0;
        }
    }
}
