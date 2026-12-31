// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9abaf0 JournalMenu::JournalMenu
// CI hash: 0x9abaf0 ??0JournalMenu@@QEAA@XZ
// Adapted bodies: none
#include "JournalMenu_9abaf0.h"

// Loads the movie of the journal and, when that works, sets up its pages and starts listening.
JournalMenu::JournalMenu() :
    unkD0(0),
    unkD8(0),
    unkE0(false),
    unkE1(false)
{
    menuFlags = kPausesGame | kUsesMenuContext | kFreezeFrameBackground | kRequiresUpdate | kTopmostRenderedMenu | kUpdateUsesCursor | kAllowSaving;
    if (g_scaleformManager369b060->LoadMovie(this, uiMovie, g_journalMovieName1989e40, ScaleModeType::kExactFit, 0.0f)) {
        if (g_ui219e5c0->Function11696e0()) {
            menuFlags |= kDisablePauseMenu;
            g_ui3DSceneManager3230a00->ActivateLightScheme(0);
        }
        Function9ad7b0(&questsTab, uiMovie, fxDelegate);
        Function9ad7b0(&statsTab, uiMovie, fxDelegate);
        Function9ad7b0(&systemTab, uiMovie, fxDelegate);
        SendHUDMessage::PushHUDMode(g_journalModeName1989e50);
        g_menuControls31dfd78->RegisterHandler(this);
        inputContext = kJournalContext;
        depthPriority = 5;
        BSWin32SystemUtility::GetProcessUtility()->eventSource.AddEventSink(this);
        g_uiBlurManager3230018->IncrementBlurCount();
    }
}
