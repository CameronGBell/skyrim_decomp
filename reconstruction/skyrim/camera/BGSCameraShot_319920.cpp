// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x319920 BGSCameraShot::Update
// Adapted bodies: BGSCameraShot::Update from the cited sibling body
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgscamerashot.cpp:867 (BGSCameraShot::Update)
// updateData, position, reference, rotation, offset, isFirstUpdate, sound, shotCamera, shotFrustum, worldCamera, frustum, widthScale, kShotSoundFlags: GUESS(low)
#include "BGSCameraShot_319920.h"

// Moves the player's camera along the shot, gives the world the shot's view, and notes when the camera gets too close.
void BGSCameraShot::Update(float a_time)
{
    if (!cameraNode) {
        return;
    }

    NiUpdateData updateData;
    updateData.time = a_time;
    updateData.flags = 1;
    cameraNode->UpdateObjectUpwards(updateData);
    g_shotCameraOffset31df570 = cameraNode->local.translate;
    NiPoint3 position = g_shotCameraOffset31df570;

    if (cameraTooClose && !g_player3230778->IsDead(false)) {
        g_playerCamera31a5478->TryForceFirstPerson();
    } else {
        // Turn the camera's place the way the target or the attacker faces.
        ObjectRefPtr17ebe0 reference(targetReference);
        if (FollowsBone() && reference && data.location == CAMERA_SHOT_DATA::kTarget) {
            const NiPoint3 offset = position;
            NiMatrix3      rotation;
            TransformPoints(reference->GetRotationMatrix(rotation), g_pointOrigin331c458, 1, &offset, &position);
        } else {
            const NiPoint3 offset = position;
            if (g_vats31a5720->attacker) {
                NiMatrix3 rotation;
                TransformPoints(g_vats31a5720->attacker->GetRotationMatrix(rotation), g_pointOrigin331c458, 1, &offset, &position);
            }
        }

        if (locationNode) {
            bool isFirstUpdate = false;
            if (g_shotStartPoint31df580 == g_pointOrigin331c458) {
                g_playerCamera31a5478->Function8f89b0(g_shotStartPoint31df580);
                isFirstUpdate = true;
            }
            position += locationNode->world.translate;
            g_playerCamera31a5478->Function8f92f0(position);

            // Glide from where the camera was to the place of the shot.
            if (g_shotActive31df560) {
                g_shotEndPoint31df590 = position - g_shotStartPoint31df580;
                if (Length(g_shotEndPoint31df590) <= g_shotMoveDistance207beb8.GetFloat()) {
                    g_shotActive31df560 = false;
                    g_shotUnk31df564 = 0.0f;
                } else if (data.cameraAction == CAMERA_SHOT_DATA::kShoot) {
                    g_shotActive31df560 = false;
                    g_shotUnk31df564 = 0.0f;
                } else {
                    if (isFirstUpdate && !g_shotSoundPlaying31df561) {
                        constexpr std::uint32_t kShotSoundFlags = 0x1A;  // meaning unknown
                        BSSoundHandle           sound;
                        BSAudioManager::GetSingleton()->GetSoundHandleByName(&sound, kShotEnterSound182d5c0, kShotSoundFlags);
                        sound.Play();
                    }
                    g_shotUnk31df568 = (a_time - g_shotUnk31df564) / g_shotDuration31df56c;
                    if (g_shotUnk31df568 >= 1.0f) {
                        g_shotActive31df560 = false;
                        g_shotUnk31df564 = 0.0f;
                    } else {
                        g_playerCamera31a5478->Function8f92f0(g_shotStartPoint31df580 + g_shotEndPoint31df590 * g_shotUnk31df568);
                    }
                }
            }

            // Give the world camera the view of the shot, widened to the shape of the screen.
            const NiCamera* shotCamera = static_cast<const NiCamera*>(cameraNode->GetFirstChild());
            if (shotCamera) {
                const NiFrustum shotFrustum = shotCamera->viewFrustum;
                NiCamera*       worldCamera = g_worldSceneGraph3230740->camera;
                NiFrustum       frustum = worldCamera->viewFrustum;
                const float     widthScale = static_cast<float>(g_screenWidth) / static_cast<float>(g_screenHeight) / (4.0f / 3.0f);
                frustum.fLeft = shotFrustum.fLeft * widthScale;
                frustum.fRight = shotFrustum.fRight * widthScale;
                frustum.fTop = shotFrustum.fTop;
                frustum.fBottom = shotFrustum.fBottom;
                worldCamera->SetViewFrustum(frustum);
            }
        }
    }

    if (Length(GetTargetPos() - position) <= g_nearDistance207bed0.GetFloat()) {
        cameraTooClose = true;
    }
}
