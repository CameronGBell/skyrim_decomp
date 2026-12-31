// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x691a10 PlayerCharacter::Function691a10
// Adapted bodies: none
#include "PlayerCharacter_691a10.h"

// Passes the current process, this object and a zero flag to the callee and returns its
// result, or null when there is no process.
void* PlayerCharacter::Function691a10()
{
    void* target = currentProcess;
    if (target) {
        return Function6fd050(target, this, 0);
    }
    return target;
}
