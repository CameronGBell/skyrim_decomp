// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// Function751810: GUESS(low); provisional member name
// 0x751810 PlayerCharacter::Function751810
// CI hash: 0x751810 ?Function751810@PlayerCharacter@@QEAAXM@Z
// PlayerCharacter: GUESS(low) STANDIN; the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
#include "PlayerCharacter_751810.h"

// Guess: Compute the enabled player value from its defaults and adjustment.
void PlayerCharacter::Function751810(float value)
{
    if (value > 0.0f) {
        telekinesisDistance = defaultAmount751810;
        AdjustPlayerValue(0x17, this, &telekinesisDistance);
        telekinesisDistance *= multiplier751810;
    } else { telekinesisDistance = 0.0f; }
}
