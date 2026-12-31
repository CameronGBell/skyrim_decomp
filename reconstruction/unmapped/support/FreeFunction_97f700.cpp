// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function97f700: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x97f700 Function97f700
#include "FreeFunction_97f700.h"

// Maps the current wheel angle to a wrapped skill slot index and updates the menu selection when it changes.
void Function97f700(StatsMenu_97f700* a_menu)
{
    float angle = a_menu->GetAngle() * -57.2957763671875f;
    if (angle > 360.0f) {
        angle = std::fmodf(angle, 360.0f);
    } else if (angle < 0.0f) {
        angle = std::fmodf(angle, 360.0f) + 360.0f;
    }

    const float step = 360.0f / static_cast<float>(a_menu->count310);
    const float invStep = 1.0f / step;
    float       snapped = RoundHalfUp_97f700(angle * invStep) * step;
    if (snapped == 360.0f) {
        snapped = 0.0f;
    } else if (snapped != 0.0f) {
        snapped += step * -0.5f;
    }
    snapped = std::fabsf(snapped);

    std::int32_t skill = static_cast<std::int32_t>(
        static_cast<std::uint32_t>(RoundHalfUp_97f700(snapped * invStep) + 6.0f));
    if (skill < 6) {
        skill = 23 - (5 - skill) % 18;
    } else if (skill >= 24) {
        skill = (skill - 6) % 18 + 6;
    }
    skill -= 6;

    if (skill != a_menu->selectedSkill1C0) {
        if (a_menu->state1B8 == 0) {
            PlaySound_97f700(g_soundName_97f700);
        }
        a_menu->selectedSkill1C0 = skill;
        if (a_menu->state1B8 == 0) {
            a_menu->UpdateSelection();
        }
    }
}
