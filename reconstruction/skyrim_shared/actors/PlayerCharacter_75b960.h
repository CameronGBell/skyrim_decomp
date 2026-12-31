// Source exposure: mixed (community declarations, project reconstructions and drafts, 2013 Skyrim map names, and the pinned image listing).
// Code origin: the paired player lookups share the declarations in PlayerCharacter_75adf0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AssumedIdentityLock: GUESS(low); named for the actor handle it resolves
// BSPointerHandleManagerInterface, BSPointerHandleLock: from skyrim_shared/refs/BSPointerHandleLock.h and its includes, labelled there
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "PlayerCharacter_741580.h"
#include "PlayerCharacter_75adf0.h"

using AssumedIdentityLock = BSPointerHandleLock<BSPointerHandleManagerInterface<Actor>>;
