// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations, CrashLogger PDB names, merged units and sibling names through the header).
// Code origin: reconstructed from the pinned image listing; the bodies adapted in the header are listed there; names as labelled in the header and below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7016d0 ActorProcess::ProcessGuard7016d0
// CI hash: 0x7016d0 ?ProcessGuard7016d0@ActorProcess@@QEAAXPEAVActor@@@Z
// Adapted bodies: none
// Max, a_first, a_second, kDefaultRadius, kNoExtraRadius: GUESS(low)
// packageData, data, package, guarded, packageTarget, linked, currentTarget, lastRadius, maxRadius, center, currentActor, warnTarget, finder, atPost, radius, speedIndex, intruder, detection: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "ActorProcess_7016d0.h"

namespace
{
    // The larger of two numbers.
    inline float Max(float a_first, float a_second)
    {
        return a_first > a_second ? a_first : a_second;
    }

    // The guard stays this close to what it guards when the package says nothing about it.
    constexpr float kDefaultRadius = 30.0f;
    // Leaves the extra distance to the package.
    constexpr float kNoExtraRadius = -1.0f;
}

// Keeps a guard at its place: picks what is guarded, looks for the nearest actor that comes too close, sends the
// guard back when it has strayed and deals with the actor it has found.
void ActorProcess::ProcessGuard7016d0(Actor* a_actor)
{
    ActorPackageData* packageData = currentPackage.data;
    if (GetRunOncePackage() && GetRunOncePackage()->GetPackType() == PTYPE_GUARD) {
        packageData = GetRunOncePackageData();
    }
    GuardActorPackageData* const data = static_cast<GuardActorPackageData*>(packageData);
    if (!data) {
        SetProcedureIndexRunning(-1);
    } else {
        if (high) {
            high->detectAlert = false;
        }

        TESPackage* const package = GetPackageThatIsRunning();
        TESObjectREFR*    guarded = a_actor;
        TESObjectREFR* const packageTarget = package->GetTargetReference499c30(a_actor);
        if (packageTarget) {
            guarded = packageTarget;
        }
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> linked(guarded->extraList.GetReferenceHandle());
        if (linked) {
            guarded = linked.get();
        }

        NiPointer<TESObjectREFR> currentTarget;
        BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(target, currentTarget);
        if (currentTarget.get() != guarded) {
            SetTarget(a_actor, ObjectRefHandle(guarded));
            currentTarget = guarded;
            guarded->extraList.SetGuardedBy1717c0(a_actor, g_milliseconds3275610, true);
            guarded->AddChange(TESObjectREFR::kGameOnlyExtra);
        }

        if (!HasRunOncePackage() && a_actor->IsInSittingSleepingState(false)) {
            data->state = GuardActorPackageData::kLeavingForPost;
            a_actor->InitiateGetUpPackage();
            return;
        }

        const float    lastRadius = data->radius20;
        const float    maxRadius = Max(lastRadius, Max(data->radius18, data->radius1C));
        const NiPoint3 center = package->packLoc ? package->GetLocationCoord(a_actor) : guarded->data.location;
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> currentActor(data->GetTarget());
        PackageTarget* const warnTarget = data->target;
        GuardTargetFinder4473d0 finder(a_actor, package->ownerQuest, guarded, warnTarget, maxRadius, &center, currentActor.get());
        ForEachKnowledge(finder);
        if (finder.found) {
            data->SetTarget7bbf00(finder.found->GetHandle687400());
        }

        bool  atPost = true;
        float radius = 0.0f;
        if (!a_actor->Function6a03b0()) {
            if (package->packLoc) {
                atPost = package->IsActorAtLocation(a_actor, false, kNoExtraRadius, false);
                radius = static_cast<float>(package->GetLocationRadius(a_actor));
            } else if (guarded) {
                // NOTE: original: tests the guarded reference again, although it is never null here: it is the guard itself when there is no other.
                radius = package->packTarg ? static_cast<float>(package->packTarg->GetTargValue()) : kDefaultRadius;
                atPost = a_actor->GetDistanceBetweenSquared(guarded, false, false) < radius * radius;
            }
            if (high) {
                if (data->state != GuardActorPackageData::kLeavingForPost && a_actor->IsPathingComplete() && (!atPost || a_actor->DidPathingFail())) {
                    ReturnToPost6eee60(a_actor, data);
                }
                const unsigned int speedIndex = ComputeSpeedIndex(a_actor, 0.0f, radius, radius + radius, false, false);
                SetMovementSpeed(a_actor, speedIndex, true);
            } else if (a_actor->IsPathingComplete() && (!atPost || a_actor->DidPathingFail())) {
                ReturnToPost6eee60(a_actor, data);
            }
        }

        if (high) {
            switch (data->state) {
            case GuardActorPackageData::kLeavingForPost:
                ReturnToPost6eee60(a_actor, data);
                data->unk10 = 0;
                data->unk14 = 0.0f;
                break;
            case GuardActorPackageData::kOnDuty:
                WarnTarget716530(a_actor, data);
                break;
            }
        }

        if (GetRunOncePackage() && GetRunOncePackage()->GetPackType() == PTYPE_GUARD) {
            const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> intruder(data->GetTarget());
            if (intruder) {
                const DetectionState* const detection = a_actor->RequestDetectionState(intruder.get(), DETECTION_PRIORITY::kNormal);
                if (detection && g_clock324430c - detection->unk28 > g_maxUnseenTime209eb28) {
                    a_actor->Function687080(false);
                }
            } else {
                a_actor->Function687080(false);
            }
        }
    }
}
