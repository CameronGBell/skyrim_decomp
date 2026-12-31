// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// GFxResourceLib::ResourceSlot: CRASHLOGGER_PDB(59818@2026.10.24); declared in GFxResourceLib_d06b90.h
// ResourceSlot::WaitForResolve, GEvent::Wait: GUESS(low); declared in GFxResourceLib_d06b90.h. The resource pointer that the loading thread sets is a documented volatile member of ResourceSlot
// GAtomicInt::Increment: GUESS(low); declared in GFxSpriteDef_d5a700.h
// GFxResource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in GFxSpriteDef_d5a700.h
#pragma once

#include "GFxResourceLib_d06b90.h"
#include "GFxSpriteDef_d5a700.h"
