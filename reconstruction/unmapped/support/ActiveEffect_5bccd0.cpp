// Source exposure: mixed (community declarations; CrashLogger PDB names; a location in the Fallout 4 sibling, named by the origin check and not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5bccd0 ActiveEffect::~ActiveEffect
// 0x5beac0 ActiveEffect::`scalar deleting destructor'
// CI hash: 0x5beac0 ??_GActiveEffect@@UEAAPEAXI@Z
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c40000_e_o2.cpp:288 resembles ActiveEffect::~ActiveEffect (named by the origin check after the code was written; not opened; nothing was adapted from it; CC0-1.0)
#include "ActiveEffect_5bccd0.h"

// Stops active hit effects and persistent audio, releases temporary spell tracking, and tears down owned handles.
ActiveEffect::~ActiveEffect()
{
    if (target) {
        StopHitEffects();
    }
    if (persistentSound.IsPlaying()) {
        persistentSound.Stop();
        persistentSound.Release();
    }
    if (spell && spell->formType == kCreatedKind5bccd0 && spell->IsTemporaryFormID()) {
        if (!g_saveLoadGame3223e18 || !g_saveLoadGame3223e18->HasFlag(1)) {
            Function63f650(g_createdObjectManager219e588, spell);
        }
    }
}

// Makes the compiler write the deleting destructor.
ActiveEffect::ActiveEffect() {}  // emission helper, not compared
