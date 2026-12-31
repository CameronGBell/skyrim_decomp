// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; a Fallout 4 sibling name through a merged header; merged units; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x967d40 RaceSexMenu::PostCreate
#include "RaceSexMenu_967d40.h"

// Loads the movie and sets up the camera, the name and the input; without the movie the menu asks to be closed.
void RaceSexMenu::PostCreate()
{
    AutoMemContext context(kMenuMemoryContext);

    if (g_scaleformManager369b060->LoadMovie(this, uiMovie, g_moviePath197ee70, ScaleModeType::kExactFit, 0.0f)) {
        const NiAVObject* body = g_player3230778->Get3D1(false);
        if (body) {
            unk19F = IsHidden(body);
        }

        camera.SetCameraRoot(static_cast<NiNode*>(GetChildAt(g_worldSceneGraph3230740.get(), 0)));
        g_cameraPlace3258560.position = GetChildAt(g_worldSceneGraph3230740.get(), 0)->world.translate;
        g_cameraPlace3258560.rotation.FromRotation(GetChildAt(g_worldSceneGraph3230740.get(), 0)->local.rotate);
        ResetCameraPoses();
        Function96cfe0();

        FxResponseArgsList args;
        args.Add(GFxValue(g_player3230778->GetActorBase()->GetFullName()));
        FxDelegate::Invoke(uiMovie.get(), g_setNameMethod197ee80, args);

        Function96d520();
        g_cameraTurn3258478.Clear();
        Function96b930();
        Function96ab10();
        g_menuControls31dfd78->RegisterHandler(this);
        ImageSpaceEffectHDR::Function153d830();
    } else {
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->raceSexMenu, UI_MESSAGE_TYPE::kHide, nullptr);
    }
}
