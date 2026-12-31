// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: written from the pinned image listing and community declarations; the lock scope, the array view and the loop follow UI_116b270 (merged with pull request 4082); the lock is taken by the helper of the merged unit Owner1169700_1169700
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x116b080 UI::Function116b080
// CI hash: 0x116b080 ?Function116b080@UI@@QEAAXXZ
// Adapted bodies: BSSpinLock::Lock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT), inlined through unmapped/support/Owner1169700_1169700.h; BSSpinLock::Unlock, through bscore/BSSpinLock.h; the loop, after UI::Function116b270 in skyrim/interface/UI_116b270.cpp (merged with pull request 4082)
#include "UI_116b080.h"

// Calls PreDisplay on every menu of the stack that renders offscreen targets, from the bottom up, while holding the shared lock.
// Each call stands between two calls on the Scaleform renderer, presumably its setup and cleanup. The stack's size is read again
// before each menu.
void UI::Function116b080()
{
    SpinLockScope116b080 scope(g_spinLock333b050);
    g_renderTarget333637c = g_renderTargetTable.Function1015790();
    for (GPtr<IMenu>* menu = menuStack.begin(); menu != menuStack.end(); ++menu) {
        if ((menu->_ptr->menuFlags & kRendersOffscreenTargets) > 0) {
            // NOTE: original reads the movie manager without a null check
            g_scaleformManager369b060->renderer->Function117bd50();
            menu->_ptr->PreDisplay();
            g_scaleformManager369b060->renderer->Function117bd70();
        }
    }
}
