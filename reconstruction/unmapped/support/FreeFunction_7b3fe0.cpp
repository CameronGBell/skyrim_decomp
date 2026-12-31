// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x7b3fe0 Function7b3fe0
// Adapted bodies: none
#include "FreeFunction_7b3fe0.h"

// Handles magic-casting button input for the given hand and updates or starts casting based on caster state.
void Function7b3fe0(Handler_7b3fe0* a_handler, ButtonEvent_7b3fe0* a_event, std::int32_t a_hand)
{
    MagicCaster_7b3fe0* const caster = g_player_7b3fe0->GetMagicCaster(
        (g_player_7b3fe0->GetIsDualCasting() || g_player_7b3fe0->equipSlots[a_hand]->IsTwoHanded()) ? 0 : a_hand);
    if (a_event->IsUp()) {
        a_handler->unkB9 = false;
    }

    if (!caster) {
        return;
    }

    if (caster->currentSpell) {
        switch (caster->state) {
            case 1:
            case 2:
                if (a_event->IsUp()) {
                    caster->InterruptCast(true);
                }
                break;
            case 3:
                if (a_event->IsUp()) {
                    caster->ReleaseCast();
                    g_player_7b3fe0->FinishCast(caster, 0, 0, a_hand == 0);
                }
                break;
            case 4:
                if (a_event->IsDown()) {
                    caster->InterruptCast(true);
                    break;
                }
                // fallthrough
            case 5: {
                g_player_7b3fe0->NotifyCastState(2, 0);
                Spell_7b3fe0* spell = caster->currentSpell;
                GetSpellMgr_7b4740()->RecordSpell(spell);
                // fallthrough
            }
            case 6:
                if (a_event->IsUp()) {
                    if (caster->currentSpell->GetCastingType() == 2 && caster->currentSpell->GetChargeTime() <= 0.0f) {
                        caster->InterruptCast(false);
                    }
                }
                break;
            default:
                break;
        }
    } else if (!g_player_7b3fe0->GetIsDualCasting()) {
        if (a_event->IsDown() || (!a_handler->unkB9 && a_event->IsPressed() && a_event->heldDownSecs >= g_holdThreshold_7b3fe0)) {
            a_handler->StartCast(caster, false);
        }
    }
}
