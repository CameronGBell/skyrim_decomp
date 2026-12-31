// Source exposure: mixed (pinned target listing and sibling hints).
// Origin: adapted permitted anonymous sibling body with a target-specific predicate.
// Sibling source: fo4-private@1b765c70 src/Game/AI/PlayerCharacter.cpp:2032
// PlayerCharacter::IsPowerAttackCoolingDown: GUESS(low) SIBLING(fo4-private@1b765c70, author-permission); the name is a guess, the body is adapted
// Sibling source: fo4-private@1b765c70 src/Game/AI/PlayerCharacter.cpp:1222,1238
// 0x75d430 PlayerCharacter::IsPowerAttackCoolingDown
// PlayerCharacter::GetCannibal, PlayerCharacter::GetVampireFeed: SIBLING(fo4-private@1b765c70, author-permission); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
#include "PlayerCharacter_75d430.h"
bool PlayerCharacter::IsPowerAttackCoolingDown() const { return !(powerAttackTimer <= 0.0f); }
