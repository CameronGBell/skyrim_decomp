// Source exposure: mixed (community declarations, project reconstructions and drafts, 2013 Skyrim map names, and the pinned image listing, RTTI).
// Code origin: declarations follow PlayerCharacter_75eb40.h, PlayerCharacter_75aec0.h and the bases in CommandEffect_5c4900.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerTargetLock: GUESS(low); names describe the handle lookup and temporary ownership
// PlayerCharacter::GetAssumedIdentity: SYMBOLS(tesv-2013-map); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter::ResolveHandle75adf0: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// BSPointerHandle, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSPointerHandleLookup.h
// BSPointerHandleLock: STANDIN GUESS(low); through skyrim_shared/refs/BSPointerHandleLock.h
// HandleManager18ff80: STANDIN GUESS(low); through skyrim_shared/refs/HandleManager18ff80.h
// actorDoingPlayerCommand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "PlayerCharacter_741580.h"

#include "skyrim_shared/refs/BSPointerHandleLock.h"
#include "skyrim_shared/refs/HandleManager18ff80.h"

using PlayerTargetLock = BSPointerHandleLock<HandleManager18ff80<Actor>>;
