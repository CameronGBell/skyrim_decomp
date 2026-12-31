// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names and sibling names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through GiftMenu_9308d0.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_updatePlayerInfoName196f600: GUESS(low); the text at 0x196f600
// g_playerHandle3230774: GUESS(low); the name used in bsscript/Actor_6c5220.h
// GiftMenu, g_gifterHandle3256688: from GiftMenu_9308d0.h, labelled there
// g_receiverHandle325668c: GUESS(low); the name used in GiftMenu_930040.h
// FxResponseArgs, Function117a9d0: from FxDelegateArgs_94bb30.h, labelled there
#pragma once

#include "FxDelegateArgs_94bb30.h"
#include "GiftMenu_9308d0.h"

extern ActorHandle       g_receiverHandle325668c;  // data at 0x325668c
extern const ActorHandle g_playerHandle3230774;    // data at 0x3230774

extern const char g_updatePlayerInfoName196f600[];  // the name of the script function
