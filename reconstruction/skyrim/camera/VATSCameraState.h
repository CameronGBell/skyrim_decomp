// Source exposure: mixed (target listing, anonymous sibling and unverified names).
// Origin: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Camera/VATSCameraState.cpp:36 (VATSCameraState::Begin)
// VATSCameraState, Begin: GUESS(low)
// player: GUESS(low)
// PlayerCharacter: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
// Show1stPerson: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "../../skyrim_shared/actors/PlayerCharacter_741580.h"

extern PlayerCharacter* player;
class VATSCameraState { public: void Begin(); };
