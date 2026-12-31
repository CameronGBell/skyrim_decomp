// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; merged units of this project; New Vegas, Fallout 3 and Fallout 4 sibling decompilations, cited for resemblance only and not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in PlayerCharacter_749ed0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports NiPoint3::operator- as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 (MIT), momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 (CC0-1.0), momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 (CC0-1.0), and TESObjectREFR::AsActor as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 (NiPoint3::operator- resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 (NiPoint3::operator- resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 (NiPoint3::operator- resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 (TESObjectREFR::AsActor resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast.json
// fp:fast gives the inline square root of the distance.
// 0x749ed0 PlayerCharacter::Function749ed0
#include "PlayerCharacter_749ed0.h"

#include <cfloat>
#include <cmath>

constexpr float kPi = 3.1415927f;
constexpr float kTwoPi = 6.2831855f;

// In first person, records the heading and pitch from the player to the speaker of the current conversation,
// with the heading brought within half a turn of the camera's yaw, so the view can turn towards the speaker.
void PlayerCharacter::Function749ed0()
{
    TESObjectREFR* const speaker = g_menuTopicManager31df408->GetSpeaker();
    if (!speaker || speaker == g_player31df300 || !speaker->AsActor()) {
        return;
    }
    if (g_playerCamera31a5478->currentState != g_playerCamera31a5478->cameraStates[CameraStates::kFirstPerson]) {
        return;
    }

    const NiPoint3 delta = speaker->GetLookingAtLocation() - GetLookingAtLocation();
    const float    cameraYaw = g_playerCamera31a5478->yaw;
    const float    rotationX = GetRotationX();
    const float    elevation = asinf(delta.z / std::sqrt(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z));
    NiPoint2       angles = { delta.GetPolarAngle(), -elevation };  // heading, then pitch
    while (angles.x - cameraYaw > kPi) {
        angles.x -= kTwoPi;
    }
    while (angles.x - cameraYaw < -kPi) {
        angles.x += kTwoPi;
    }
    angles.y += g_pitchOffsetSetting20b73a8.GetFloat();

    if (!_finite(angles.x) || !_finite(angles.y) || _isnan(angles.x) || _isnan(angles.y)) {
        angles = g_noAngles331c658;
    }

    g_speakerView20b7620.done = false;
    g_speakerView20b7620.cameraYaw = cameraYaw;
    g_speakerView20b7620.playerRotationX = rotationX;
    g_speakerView20b7620.heading = angles.x;
    g_speakerView20b7620.pitch = angles.y;
    g_speakerView20b7620.startTime = static_cast<float>(g_milliseconds3275610);
    g_speakerView20b7620.distance = g_distanceSetting20b7390.GetFloat() * 1000.0f;
}
