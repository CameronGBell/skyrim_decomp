// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; through BSPointerHandleManagerInterface.h and BSFixedStringCS_14dd760.h, community declarations, CrashLogger PDB names and sibling decompilations).
// Code origin: original reconstruction from the pinned image listing.
// 0x73d930 Function73d930
// Adapted bodies: none.
#include "FreeFunction_73d930.h"

// Configures mounted animation graph variables, process state, movement, and X-rotation when entering a mount interaction.
void Function73d930(MountInteraction_73d930* a_self)
{
    RiderPtr_73d930 rider(a_self->riderHandle14);
    NiPointer<Actor_73d930> mount;
    if (rider && GetMount_78c890(a_self, mount)) {
        rider->animGraph38.SetGraphBool_553560(BSFixedStringCS(g_bWantMountedWeaponAnims_73d930), true);
        rider->animGraph38.SetGraphInt_553580(
            BSFixedStringCS(g_iWantMountedWeaponAnims_73d930),
            mount->IsFlag_6ab8e0() ? 1 : 2);
        if (rider->processF8) {
            UpdateMount_701cf0(rider->processF8, rider.get());
        }
        if (!mount->IsCharacter_673b40() && !Check_300cf0(mount.get(), rider.get(), true, false)) {
            void* cell = mount->cell40;
            Attach_681de0(rider.get(), mount.get(), cell, 1u, 0u, GetExtra_300440(mount.get()), false);
        }
        if (rider.get() == g_player_73d930) {
            OnPlayerMount_75ddc0(g_playerCtrl_73d930, mount);
        } else {
            (*GetMovement_6a51b0(rider.get()))->VFunc0C();
        }
        SetRotX_692eb0(mount.get(), GetRotX_692ea0(rider.get()));
    }
}
