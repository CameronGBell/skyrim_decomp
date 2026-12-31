// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling declarations; merged units; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x744320 PlayerCharacter::CanFastTravel
// CI hash: 0x744320 ?CanFastTravel@PlayerCharacter@@QEAA_N_N@Z
// Target: sse-steam-1-7-104, 719 bytes
// Adapted bodies: CharmedBaryon/CommonLibSSE-NG@b93280e (BSHandleRefObject::DecRefCount, ActorState::GetFlyState)
#include "Actor_744320.h"

// Whether the cell and the world space allow fast travel and no package drives the player. The refusal for a driven
// player is shown even when the caller asks for silence.
inline bool PlayerCharacter::CanFastTravelFromHere(bool silent)
{
    bool allowed = true;
    const TESObjectCELL* const cell = parentCell;
    const TESWorldSpace* const world = GetWorldSpace();
    if ((cell && cell->GetCantFastTravel()) || (world && world->DisallowsFastTravel())) {
        if (!silent) {
            ShowNotification(sNoFastTravelCell.data.s, nullptr, true);
        }
        allowed = false;
    } else if (playerFlags.aiControlledPackage) {
        ShowNotification(sNoFastTravelDefault.data.s, nullptr, true);
        allowed = false;
    }
    return allowed;
}

// Whether the player may fast travel now. A refusal is explained with a notification.
bool PlayerCharacter::CanFastTravel(bool silent)
{
    bool             allowed = true;
    NiPointer<Actor> mount;
    // GetMount already says whether there is a mount; the pointer is checked again all the same.
    if (GetMount(mount) && (!mount || mount->Function673b40())) {
        // Enemies and guards do not stop the rider of a flying mount, but the mount has to be in the air already.
        if (mount && (!mount->CanFly() || mount->GetFlyState() == FLY_STATE::kNone || mount->GetFlyState() == FLY_STATE::kPerching)) {
            allowed = false;
            if (!silent) {
                ShowNotification(g_flyingMountGroundedMessage.data.s, nullptr, true);
            }
        }
    } else if (g_processLists219e570->AreHostileActorsNear(nullptr)) {
        if (!silent) {
            ShowNotification(sNoFastTravelHostileActorsNear.data.s, nullptr, true);
        }
        allowed = false;
    } else {
        allowed = !g_processLists219e570->IsActorTargetingREFinPackage(g_player3230778, PACKAGE_PROCEDURE_TYPE::kAlarm, false);
        if (!allowed && !silent) {
            ShowNotification(sNoFastTravelAlarm.data.s, nullptr, true);
        }
        if (allowed && g_player3230778->IsOverEncumbered()) {
            if (!silent) {
                ShowNotification(sNoFastTravelOverencumbered.data.s, nullptr, true);
            }
            allowed = false;
        }
    }

    if (allowed) {
        allowed = !HasMagicEffectThatCausesDamage();
        if (!allowed && !silent) {
            ShowNotification(sFastTravelNoTravelHealthDamage.data.s, nullptr, true);
        }
    }

    if (allowed) {
        if (!playerFlags.fastTravelEnabled) {
            if (!silent) {
                ShowNotification(sNoFastTravelScriptBlock.data.s, nullptr, true);
            }
            allowed = false;
        } else if (IsInMidair()) {
            if (!silent) {
                ShowNotification(sNoFastTravelInAir.data.s, nullptr, true);
            }
            allowed = false;
        } else {
            allowed = !IsKnockedDown() && !IsGettingOnOffMount() && !RefrDispatcher::GetSingleton()->Function5503f0(CreateRefHandle());
            if (!allowed && !silent) {
                ShowNotification(sNoFastTravelDefault.data.s, nullptr, true);
            }
        }
    }

    if (allowed) {
        allowed = CanFastTravelFromHere(silent);
    }
    return allowed;
}
