// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; names from sibling symbol files (the 2013 linker map and the Fallout 4 PDB); community declarations; a name from the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the pick views follow the merged skyrim_shared/actors/Actor_74b910.h; the bodies named under "Adapted bodies" come from merged headers; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x6a2830 Actor::RequestLOS
// Adapted bodies: WorldLock::WorldLock and WorldLock::~WorldLock from the merged bshavok/bhkRigidBody.h (MIT), with the constructor argument of the merged bshavok/bhkWorld_104ac30.h; ToHavok6a2830 and the pick view members Reset, SetTo and SetCollector from the merged skyrim_shared/actors/Actor_74b910.h.
#include "Actor_6a2830.h"

// Tells which point of the target this actor can see, or none. A negative view cone stands for the one of the settings.
LosLocation6a2830 Actor::RequestLOS(Actor* targetActor, float viewCone)
{
    if (!targetActor || !targetActor->Get3D2() || !targetActor->currentProcess) {
        return kNone;
    }

    const NiPoint3 targetLocation = targetActor->data.location;
    if (viewCone < 0.0f) {
        viewCone = g_detectionViewConeSetting.data.f * kDegToRad;
    }
    if (viewCone < kFullTurn && GetHeadingTo(targetLocation) >= viewCone * 0.5f) {
        return kNone;
    }

    LosLocation6a2830 seen = kNone;
    TESObjectCELL*    cell = parentCell;
    if (cell && cell->cellState == kCellAttached) {
        PickData6a2830        pickData;
        SpecificItemCollector collector(kLOS, targetActor);
        pickData.SetCollector(&collector);
        pickData.rayInput.filterInfo = ReadCollisionFilter().OnLayer(kLOS);

        hkVector4 from;
        ToHavok6a2830(from, GetEyeLocation());
        pickData.rayInput.from = from;

        constexpr std::uint32_t kMaxPoints = 3;
        std::uint32_t           numPoints = kMaxPoints;
        LosLocation6a2830       locations[kMaxPoints] = { kTorso, kHead, kLowerBody };
        hkVector4               points[kMaxPoints];
        void*                   aabbCache = nullptr;
        std::int32_t            aabbCacheSize = 0;

        const ActorPointer6a2830 combatTarget(currentCombatTarget);
        if (targetActor != g_player3230778 && targetActor != combatTarget.get() && this != g_actor31df300) {
            numPoints = 1;
            locations[0] = kHead;
            ToHavok6a2830(points[0], targetActor->CalculateLOSLocation(kHead));
        } else {
            for (std::uint32_t i = 0; i < numPoints; ++i) {
                ToHavok6a2830(points[i], targetActor->CalculateLOSLocation(locations[i]));
            }

            // The rays start at one place, so the broad phase is asked once for the box around them all.
            bhkWorld* const      world = cell->GetbhkWorld();
            const WorldLock      lock(*world, WorldLockMode::kRead);
            const hkpBroadPhase* broadPhase = world->GetWorld1()->broadPhase;
            aabbCacheSize = broadPhase->GetAabbCacheSize();
            if (aabbCacheSize) {
                aabbCache = hkLifoAllocator::Get().Allocate(GetBlockSize(aabbCacheSize));
                if (aabbCache) {
                    hkAabb bounds;
                    bounds.min = from;
                    bounds.max = from;
                    for (std::uint32_t i = 0; i < numPoints; ++i) {
                        IncludePoint(bounds, points[i].quad.m128_f32);
                    }
                    broadPhase->CalcAabbCache(bounds, aabbCache);
                    pickData.aabbCache = aabbCache;
                }
            }
        }

        for (std::uint32_t i = 0; i < numPoints; ++i) {
            pickData.SetTo(points[i]);
            NiAVObject*          hit = g_tes32303b8->Pick(pickData);
            const TESObjectREFR* reference = hit ? TESObjectREFR::FindReferenceFor3D(hit) : nullptr;
            if (reference == targetActor || !hit) {
                seen = locations[i];
                break;
            }
        }

        if (aabbCache) {
            hkLifoAllocator& allocator = hkLifoAllocator::Get();
            allocator.Free(aabbCache, GetBlockSize(aabbCacheSize));
        }
    }
    return seen;
}
