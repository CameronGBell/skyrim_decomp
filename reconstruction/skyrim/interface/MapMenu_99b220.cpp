// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; Address Library names; the public Fallout 4 sibling decompilation; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x99b220 MapMenu::~MapMenu
// CI hash: 0x99b220 ??1MapMenu@@UEAA@XZ
// Adapted bodies: none in this file
#include "MapMenu_99b220.h"

// Closes the map: takes its input handlers out, hides the cursor, gives the world its normal view and sound back and
// stops listening for other menus.
MapMenu::~MapMenu()
{
    sub_1408E4360(false, kAllHandlers);
    {
        AutoMemContext context(kMenuMemoryContext);
        menuFlags &= ~kUsesCursor;
        uiMovie->SetMouseCursorCount(0);
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->cursorMenu, UI_MESSAGE_TYPE::kHide, nullptr);
    }

    g_worldSceneGraph3230740->Function6656e0();
    g_worldSceneGraph3230740->Function665710();
    g_worldSceneGraph3230740->SetFOV(g_fov20d6b88, true, nullptr, false);
    Function9a0360(false);
    if (unk3058A) {
        g_tes32303b8->unk148 = nullptr;
    }
    if (unk30590) {
        FreeFunction_99a280();
    }

    g_ui219e5c0->menuOpenCloseSource.RemoveEventSink(this);

    BGSSoundCategory* const category = static_cast<BGSSoundCategory*>(BGSDefaultObjectManager::GetDefaultObject(kStatsMuteCategory));
    if (category) {
        BSSoundCategoryHandle handle(category);
        handle.Functioncd4940(g_fadeMilliseconds20aeb88);
    }
    unk30574.FadeOutAndRelease(ClampFadeTimeSeconds(g_fadeSeconds20bc518));
}
