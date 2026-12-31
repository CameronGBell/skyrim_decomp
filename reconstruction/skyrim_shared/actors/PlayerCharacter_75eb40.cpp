// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75eb40 PlayerCharacter::Function75eb40
// Adapted bodies: none
#include "PlayerCharacter_75eb40.h"

// Resolves the player handle at offset 0x8A4 and returns the raw actor pointer after releasing the temporary smart pointer.
static inline Actor* GetTarget75eb40()
{
    NiPointer<Actor> ref;
    HandleManager18ff80<Actor>::GetSmartPointer(g_player3230778->unk8A4, ref);
    return ref.get();
}

// Handles menu open/close events for the player's camera, controls, process, and deferred flags.
BSEventNotifyControl PlayerCharacter::Function75eb40(const MenuOpenCloseEvent* a_event)
{
    Actor* const target = GetTarget75eb40();
    if (a_event->opening && target && a_event->menuName != g_interfaceStrings21a05c8->unk180) {
        target->Function687cd0(false);
    }

    if (a_event->menuName == g_interfaceStrings21a05c8->unk98) {
        g_playerCamera31a5478->SetAllowAutoVanityMode(!a_event->opening);
        g_controlMap31a5690->Functioncefaa0(0x200, !a_event->opening, false);
        return BSEventNotifyControl::kContinue;
    }
    if (a_event->menuName == g_interfaceStrings21a05c8->unkE8) {
        currentProcess->Function700d80(!a_event->opening);
        return BSEventNotifyControl::kContinue;
    }
    if ((unkBE8 & 0x20) != 0 &&
        !a_event->opening &&
        g_ui219e5c0->unk160 <= 0) {
        const bool sitState = (unkCC & 0xE0) >= 0x60;
        SlotB2(sitState);
        unkBE8 &= static_cast<std::uint8_t>(~0x20);
        return BSEventNotifyControl::kContinue;
    }
    if ((a_event->menuName == g_interfaceStrings21a05c8->unkF0 || a_event->menuName == g_interfaceStrings21a05c8->unk130) && !a_event->opening) {
        unkBEC |= 2;
    }
    return BSEventNotifyControl::kContinue;
}
