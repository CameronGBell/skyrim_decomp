// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x761b60 Function761b60
// Adapted bodies: none
#include "FreeFunction_761b60.h"

// Updates the player's sun-gaze timer and triggers the sun glare modifier when looking toward the sun.
void Function761b60(Player_761b60* a_player, float a_delta)
{
    Sky_761b60* sky = g_skyHolder_761b60->m_sky;
    if (!sky || sky->m_mode != 3) {
        return;
    }

    Sun_761b60* sun = sky->m_sun;
    if (sun && sky->IsSunVisible() && sun->m_glareScale >= 1.0f) {
        Vec3_761b60 dir{ 0.0f, 0.0f, 0.0f };
        sun->GetDirection(dir);
        dir.Unitize();

        Player_761b60* player = g_player_761b60;
        Mat3_761b60 rot;
        rot.FromEulerAngles(player->GetRotationZ(), player->GetRotationX(), 0.0f);

        const float dot = rot.m_entry[0][1] * dir.x + rot.m_entry[1][1] * dir.y + rot.m_entry[2][1] * dir.z;
        if (dot > g_sunDotThreshold_761b60) {
            if ((a_player->m_flags & 2u) == 0u) {
                a_player->m_sunTimer = g_sunTimerInit_761b60;
                a_player->m_flags |= 2u;
                return;
            }
            if (a_player->m_sunTimer > 0.0f) {
                a_player->m_sunTimer -= a_delta;
                if (a_player->m_sunTimer <= 0.0f) {
                    a_player->m_sunImod->Apply(1.0f, nullptr);
                    a_player->m_sunTimer = 0.0f;
                }
            }
            return;
        }
    }

    a_player->m_flags &= static_cast<std::uint8_t>(~2u);
    a_player->m_sunTimer = 0.0f;
}
