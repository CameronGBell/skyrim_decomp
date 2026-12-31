// Source exposure: binary-analysis (pinned local image).
// Code origin: original reconstruction.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x748650 PlayerCharacter_748650::Function748650
// Adapted bodies: none
// CI hash: 0x748650 ?Function748650@PlayerCharacter_748650@@QEAAXXZ
#include "PlayerCharacter_748650.h"

// Save the selected reference's position and world, falling back to its cell.
void PlayerCharacter_748650::Function748650()
{
    RefPtr748650 ref;
    if (!Function6d32c0(ref)) {
        ref = this;
    }
    savedPosition.x = ref.ptr->position.x;
    savedPosition.y = ref.ptr->position.y;
    savedPosition.z = ref.ptr->position.z;
    if (ref.ptr->GetWorld()) {
        savedLocation = ref.ptr->GetWorld();
    } else {
        savedLocation = ref.ptr->cell;
    }
}
