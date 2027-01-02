// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; solved units of this project; sibling sources, by way of those units; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing, except for the part named under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x964c80 MistMenu::AdvanceMovie
// Adapted bodies: in MistMenu::AdvanceMovie the steps that place the mist, from MistMenu::Function965d00 of the merged skyrim/interface/MistMenu_965d00.cpp
// kDegreesToRadians, kSecondsPerMillisecond, kNotRunning, kAnimationLoadPriority, kUpdateControllers, s_startTime3258468, from, to, fade, rotation, position, updateData, mistUpdate, pathUpdate, cameraOffset: GUESS(low)
#include "MistMenu_964c80.h"

#include <cfloat>

constexpr float kDegreesToRadians = 0.0174532924f;
constexpr float kSecondsPerMillisecond = 0.001f;
// A time that is not being counted.
constexpr float kNotRunning = FLT_MIN;
// guess: the first priority of the loader, for the animations of the model.
constexpr IO_TASK_PRIORITY kAnimationLoadPriority = static_cast<IO_TASK_PRIORITY>(0);
// guess: the update also moves the controllers on.
constexpr std::uint32_t kUpdateControllers = 1;

// When the mist, or later the way of the camera, began.
static std::uint32_t s_startTime3258468;  // data at 0x3258468

// Moves the load screen on: shows the model once it is loaded and fades it, sets the mist up once and animates it,
// leads the camera along its path, and sends the menu away when it has been closing long enough.
void MistMenu::AdvanceMovie(float a_interval, std::uint32_t a_currentTime)
{
    g_menuFrameSeconds325842c = a_interval;
    if (g_flag3258429 || (g_moviePlayer33508d0 && g_moviePlayer33508d0->currentMovie && g_moviePlayer33508d0->currentMovie->playState == Movie::kPlaying)) {
        return;
    }

    // Without the name of a model there is nothing to wait for. ClassTypeLeaf545380 is the placeholder name that the
    // merged functions of this menu (0x964980, 0x965490, 0x965e80) use for the function that hands out the empty name.
    if ((loadScreenDBHandle._entry && loadScreenDBHandle._entry->IsReady()) || g_string3258450.value == ClassTypeLeaf545380::QClassType().value) {
        if (!showLoadScreen && !g_flag3258428) {
            Function965e80(1.0f, g_zeroPoint331c458, g_zeroPoint331c458, nullptr);
            showLoadScreen = true;
        }

        if (showLoadScreen && (logoShaderProperty || loadScreenModel) && fadeTime != kNotRunning) {
            fadeTime += a_interval;
            const float to = isFadingIn ? 1.0f : 0.0f;
            const float from = isFadingIn ? 0.0f : 1.0f;
            float fade = fadeTime / g_fadeSecondsSetting20bb4e8.GetFloat() * (to - from) + from;
            if (fade >= 1.0f) {
                fade = 1.0f;
                fadeTime = kNotRunning;
            }
            if (logoShaderProperty) {
                logoShaderProperty->SetMaterialAlpha(fade);
            } else {
                loadScreenModel->currentFade = fade;
            }
        }

        if (mistModelDBHandle._entry && mistModelDBHandle._entry->IsReady()) {
            if (!showMist) {
                NiQuaternion rotation;
                rotation.FromEulerAnglesXYZ(0.0f, 0.0f, g_mistModelAngleSetting20bb470.GetFloat() * kDegreesToRadians);
                rotation.ToRotation(mistModelDBHandle._entry->data->local.rotate);
                const NiPoint3 position(g_mistModelXSetting20bb428.GetFloat(), g_mistModelYSetting20bb440.GetFloat(), g_mistModelZSetting20bb458.GetFloat());
                mistModelDBHandle._entry->data->local.translate = position;
                CreateBackgroundSimpleManager(0, mistModelDBHandle._entry->data, kAnimationLoadPriority);

                mistModel = new NiNode(0);
                mistModel->AttachChild(mistModelDBHandle._entry->data, true);
                NiUpdateData updateData = { 0.0f, 0 };
                mistModel->UpdateObjectUpwards(updateData);
                g_uiSceneManager3230a00->AttachChild(mistModel);
                if (!followsCameraPath) {
                    InitLoadScreen3D(g_emptyText1b58020);
                }
                s_startTime3258468 = a_currentTime;
                showMist = true;
            }

            UpdateAnimationGraphManager(a_interval);
            NiUpdateData mistUpdate = { (a_currentTime - s_startTime3258468) * kSecondsPerMillisecond, kUpdateControllers };
            g_uiSceneManager3230a00->Function98ab90(mistUpdate);

            if (followsCameraPath && cameraPath && cameraPathNode) {
                if (restartsCameraPath) {
                    s_startTime3258468 = a_currentTime;
                    restartsCameraPath = false;
                }
                NiUpdateData pathUpdate = { (a_currentTime - s_startTime3258468) * kSecondsPerMillisecond, kUpdateControllers };
                cameraPath->UpdateObjectUpwards(pathUpdate);

                const NiMatrix3 rotation = cameraPathNode->world.rotate;
                const NiPoint2 cameraOffset = { g_cameraXSetting20bb5d8.GetFloat(), g_cameraYSetting20bb5f0.GetFloat() };
                NiPoint3 position;
                position.x = cameraOffset.x - cameraPathNode->world.translate.x;
                position.y = cameraOffset.y - cameraPathNode->world.translate.y;
                position.z = g_cameraZSetting20bb608.GetFloat() + cameraPathNode->world.translate.z;
                g_uiSceneManager3230a00->SetCameraPosition(position);
                g_uiSceneManager3230a00->SetCameraRotate_1408d3990(rotation * cameraRotate);
            }
        }
    }

    if (closeTime != kNotRunning) {
        closeTime += a_interval;
        if (closeTime > g_closeSecondsSetting20bb4d0.GetFloat()) {
            SendMenuMessage(InterfaceStrings::liveInstance->mistMenu, kHide, true);
            closeTime = kNotRunning;
        }
    }
}
