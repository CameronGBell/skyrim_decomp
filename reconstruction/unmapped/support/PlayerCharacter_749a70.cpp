// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x749a70 PlayerCharacter::Resurrect_1406A25D0
// CI hash: 0x749a70 ?Resurrect_1406A25D0@PlayerCharacter@@QEAAXXZ
// Adapted bodies: none.
#include "PlayerCharacter_749a70.h"

// Notify the manager using a fresh handle and the current process level.
static inline void PlayerCharacterRefresh(PlayerCharacter* player)
{
    unsigned handle = g_playerCharacterInvalid;
    auto* manager = g_playerCharacterManager;
    PlayerCharacterNotify(manager, &handle, PlayerCharacterLevel(player));
}

// Rebuild the player's process and refresh the controller from the current source.
void PlayerCharacter::Resurrect_1406A25D0()
{
    delete process;
    process = new PlayerCharacterProcess();
    PlayerCharacterRefresh(this);
    PlayerCharacterStart(process);
    PlayerCharacterRefresh(this);
    table->refresh(this);

    if (auto* source = PlayerCharacterGetSource(this)) {
// NOTE: The source fills the packed value before use.
        unsigned packed;
        source->table->read(source, &packed);
        PlayerCharacterApply(g_playerCharacterController, packed >> 16);
    } else {
        PlayerCharacterReset(g_playerCharacterController);
    }
    PlayerCharacterUpdate(this, 0, 0);
    PlayerCharacterFinish(this);
}
