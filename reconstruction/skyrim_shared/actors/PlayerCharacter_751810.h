// Source exposure: mixed (pinned image, community declarations).
// Code origin: original; pinned-image observations, inferred ownership
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Function751810: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: GUESS(low) STANDIN; the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
// telekinesisDistance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "PlayerCharacter_741580.h"
#include <cstddef>

// defaultAmount751810, multiplier751810, AdjustPlayerValue: GUESS(low); player-value defaults and adjustment
extern float defaultAmount751810;
extern float multiplier751810;
extern "C" void AdjustPlayerValue(unsigned, PlayerCharacter*, float*);
