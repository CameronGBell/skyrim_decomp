// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// GEvent::ResetEvent: CRASHLOGGER_PDB(59818@2026.10.24); declared in GFxResourceLib_d06b90.h
// GMutex::Locker: GUESS(low); declared in GFxResourceLib_d06b90.h
// GEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in GFxResourceLib_d06b90.h. The two flags that waiting threads read are documented volatile members of GEvent
#pragma once

#include "GFxResourceLib_d06b90.h"
