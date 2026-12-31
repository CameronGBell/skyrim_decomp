// Source exposure: mixed (pinned image listing, community declarations and sibling names through the shared handle and form headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75a180 PlayerCharacter_75a180::PrepareTransfer
// Adapted bodies: none.
// CI hash: 0x75a180 ?PrepareTransfer@PlayerCharacter_75a180@@QEAAXXZ
#include "PlayerCharacter_75a180.h"

// Hold the destination reference while preparing a transfer through a door.
void PlayerCharacter_75a180::PrepareTransfer()
{
    transferring = true;
    if (path && path->door) {
        auto* door = path->door;
        auto* destination = door->Function301090();
        auto handle = destination->target;
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Ref_75a180>> target(handle);
        g_manager219e570->Function781620(door, false, true);
        if (Function285a30()) {
            Function6d3660(2);
        }

        NiPointer<Mount_75a180> mount;
        BSPointerHandle<Mount_75a180> mountHandle;
        BSPointerHandleManagerInterface<Mount_75a180>::GetSmartPointer(*calls->GetMount(this, mountHandle), mount);
        if (mount) {
            Function6ac8e0(mount.get());
        }
        pending.Function772a10();
        pending.point = *destination->Function191880();
        pending.angles.z = destination->Function191890()->z;
        pending.angles.x = destination->Function191890()->x;
        pending.ready = true;
        pending.world = destination->Function191a00();
        auto* cell = destination->Function1918a0();
        if (cell && (cell->flags & 1)) {
            if (cell->Function2be600() || cell->mode == 7) {
                cell->Function2be610(UINT32_MAX, false);
                if (g_world32303b8->Function1a2200(cell, false)) {
                    cell->Function2c3dc0();
                }
            }
            pending.cell = cell;
        }
        pending.active = true;
    }
    transferring = false;
    state &= ~0x40;
}
