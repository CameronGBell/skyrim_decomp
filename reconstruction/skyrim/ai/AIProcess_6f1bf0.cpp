// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; community headers, CrashLogger PDB names and names in merged units through the included headers).
// Code origin: the steps shared with the cited sibling body are adapted from it; the way to the furniture is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_7_o2.cpp:254
// 0x6f1bf0 AIProcess::ProcessVampireFeed
// CI hash: 0x6f1bf0 ?ProcessVampireFeed@AIProcess@@QEAAXPEAVActor@@@Z
// Adapted bodies: AIProcess::ProcessVampireFeed takes its target lookup, its checks and its ending from AIProcess::ProcessCannibal, the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// kActionIdle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sptarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TargetManager, TargetPointer, IsSamePoint, kFeedDistanceSquared, kFeedPathRadius, a_left, a_right, distanceSquared, isAtFurniture, package, victim: GUESS(low)
#include "AIProcess_6f1bf0.h"

namespace
{
    using TargetManager = HandleManager17ebe0<TESObjectREFR>;
    using TargetPointer = BSPointerHandleSmartPointer<TargetManager>;

    // The actor can feed once it is within 40 units of the point next to the furniture.
    constexpr float kFeedDistanceSquared = 1600.0f;
    // How close the path has to lead to that point.
    constexpr float kFeedPathRadius = 40.0f;
    // The default object that holds the action to play an idle.
    constexpr std::uint32_t kActionIdle = 64;

    // Whether two points have the same coordinates.
    inline bool IsSamePoint(const NiPoint3& a_left, const NiPoint3& a_right)
    {
        return a_left.x == a_right.x && a_left.y == a_right.y && a_left.z == a_right.z;
    }
}

// Sheathes the weapon, brings the actor next to its furniture if it has one, starts the idle action and, when that is
// complete, ends the procedure and the control of the player by the package. Without a usable target it ends at once.
void AIProcess::ProcessVampireFeed(Actor* a_actor)
{
    if (!high) {
        return;
    }
    if (a_actor->GetWeaponState() != WEAPON_STATE::kSheathed) {
        a_actor->DrawWeaponMagicHands(false);
        return;
    }

    TESPackage* const package = GetPackageThatIsRunning();
    TargetPointer sptarget(target);
    if (!sptarget) {
        SetTargetForPackage(a_actor);
        TargetManager::GetSmartPointer(target, sptarget);
    }

    if (sptarget && !sptarget->IsDisabledOrDeleted() && !sptarget->IsDead(false)) {
        Actor* const victim = sptarget->IsActor();

        float distanceSquared = 0.0f;
        if (GetOccupiedFurniture725300().handle != g_invalidHandle219e55c) {
            distanceSquared = a_actor->DistanceSquaredTo(middleHigh->furniturePathPoint);
        }
        const bool isAtFurniture = distanceSquared <= kFeedDistanceSquared;

        if (isAtFurniture && IsCurrentActionComplete()) {
            if (high && high->unk455) {
                AddToProcedureIndexRunning(a_actor, 1);
                SetTargetActivated(true);
                if (a_actor == g_playerActor31df300) {
                    g_player3230778->SetAIDriven(false);
                }
                Function6f1f50(victim);
                a_actor->currentProcess->ClearFurniture(g_player3230778);
                victim->Function687080(false);
            }
        } else if (GetOccupiedFurniture725300().handle == g_invalidHandle219e55c) {
            SetupSpecialIdle(*a_actor, kActionIdle, nullptr, true, false, nullptr);
        } else if (IsSamePoint(g_zeroPoint331c458, middleHigh->furniturePathPoint)) {
            a_actor->currentProcess->Function725400(a_actor);
        } else if (a_actor != g_player3230778) {
            a_actor->SetPathfindingGoal(middleHigh->furniturePathPoint, package->GetLocationCell(a_actor), package->GetLocationWorld(a_actor),
                kFeedPathRadius, nullptr);
        } else {
            a_actor->SetPosition(middleHigh->furniturePathPoint, true);
            a_actor->SetRotationZ(middleHigh->furnitureHeading);
            SetupSpecialIdle(*a_actor, kActionIdle, nullptr, true, false, nullptr);
            SetCurrentActionComplete(true);
        }
    } else {
        g_player3230778->StopInteractingQuick(true);
        AddToProcedureIndexRunning(a_actor, 1);
        a_actor->currentProcess->SetRunOncePackage(nullptr, g_player3230778);
        g_player3230778->SetAIDriven(false);
    }
}
