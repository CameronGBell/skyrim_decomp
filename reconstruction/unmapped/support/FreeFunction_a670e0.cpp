// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa670e0 Functiona670e0
// Adapted bodies: none
#include "FreeFunction_a670e0.h"

// Parses a shout command event, looks up the matching shout form, equips and triggers it on the player, and reports completion.
void Functiona670e0(Handler_a670e0* a_handler, Event_a670e0* a_event)
{
    const char* const  text = a_event->text08;
    const std::int32_t wordChoice = static_cast<std::int32_t>(text[0]) - '0';
    const std::uint32_t baseFormId = static_cast<std::uint32_t>(strtoul(text + 2, nullptr, 16));

    Form_a670e0* shout = nullptr;
    for (std::uint32_t modIdx = 0u; !shout && modIdx <= 0xFFu; ++modIdx) {
        Form_a670e0* const form = LookupForm_1e5860((baseFormId & 0x00FFFFFFu) | (modIdx << 24));
        if (form && form->formType1A == 0x77u) {
            shout = form;
        }
    }

    bool handled = false;
    if (shout &&
        (g_main_a670e0->flags120 & 0x840u) == 0x840u &&
        !g_ui_a670e0->blocked81 &&
        (shout->wordInfo60->flags12 & 1u) != 0u &&
        g_player_a670e0->GetState_6d9250() == 0) {
        a_handler->shout30 = shout;

        std::int32_t powerLevel = -1;
        switch (wordChoice) {
        case 1:
            powerLevel = 0;
            break;
        case 2:
            powerLevel = 1;
            break;
        case 3:
            powerLevel = 2;
            break;
        default:
            break;
        }

        if (powerLevel > a_handler->shout30->GetMaxLevel_387df0()) {
            powerLevel = a_handler->shout30->GetMaxLevel_387df0();
        }

        a_handler->prevShout38 = g_player_a670e0->GetEquipped_6d7070();
        if (!a_handler->prevShout38) {
            a_handler->prevShout38 = g_player_a670e0->GetFallback_6d7090();
        }

        g_equipMgr_a670e0->EquipShout_6dc5d0(g_player_a670e0, a_handler->shout30);
        g_player_a670e0->CastShout_6d8df0(a_handler->shout30, powerLevel, 0);
        handled = true;
    }

    a_event->Complete_98e7b0(handled);
}
