// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; names in merged units of this repository; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: the five functions of this file and the helpers named below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x6ed650 AIProcess::ProcessActivate_Low
// 0x6f4070 AIProcess::AddAvoidPathingArea
// 0x715100 AIProcess::ProcessSurfaceOneHour_High
// 0x716bf0 AIProcess::ProcessUseIdleMarker_High
// 0x72b070 AIProcess::FindBedChairs
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e2fb40.cpp:1 (ProcessActivate_Low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e3a1e0.cpp:1 (AddAvoidPathingArea)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e50000_a_o2.cpp:9 (ProcessSurfaceOneHour_High)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e5d180.cpp:1 (ProcessUseIdleMarker_High)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_c_o2_mbsscraparray-nipoint3.cpp:19 (FindBedChairs)
// Adapted bodies: the five functions named above, AIProcess::ClearHeadTrackTargets, AIProcess::ForgetTarget, NormalizeAngle, ComesAfter, CountItems, SetItem, SortBedChairs, TESForm::IsActor, TESObjectREFR::IsDeleted and TESPackage::GetPackType, from the sibling files above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// BedChairSearchResults, sptarget, spref, results, delta, surfacepos: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pArea, fExpire, spRequest, pPackage, pPackTarg, fDistanceSq, uiSpeedIndex, fRadius, bFarAway, fHeading, hRef, pCell, pLocation, fAcquireDist, pActor, references, bSit, iProcessType, pObject, iCount, bDead, iLeft, bSwapped, position, pHead, pNode, pFirst, pSecond: GUESS(low); after the names of the sibling where it has them
// GetRefHandle, NormalizeAngle, IsInteriorCellLocation, ComesAfter, CountItems, SetItem, arNode, aItem, SortBedChairs, kAvoidAreaHeight, kNearLocationRadius, kDefaultGoalRadius, kIdleMarkerType, kSurfaceMargin, kMarkerGoalRadius, kMarkerDistanceSq, kMarkerHeight, kSlowDistanceSq, kSlowSpeedIndex, kLongDistanceFactor, kHeadingTolerance, kPi, kTwoPi, kDegreesToRadians: GUESS(low); names chosen here
// BSPointerHandleSmartPointer, HandleManager17ebe0, GetSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#include "AIProcess_6ed650.h"

#include <cmath>

namespace
{
    // How high the area is that an actor stays out of.
    constexpr float kAvoidAreaHeight = 50.0f;
    // An actor that lies in ambush counts as arrived within this distance of the place.
    constexpr float kNearLocationRadius = 300.0f;
    // Leaves the radius of the goal to the actor.
    constexpr float kDefaultGoalRadius = -1.0f;
    // A swimmer aims this far above the water, and the goal counts as reached within the same distance.
    constexpr float kSurfaceMargin = 25.0f;
    // The form type of idle markers.
    constexpr std::uint8_t kIdleMarkerType = 0x2F;
    // An actor stops this close to an idle marker.
    constexpr float kMarkerGoalRadius = 10.0f;
    // An actor stands at the marker when it is not further away than this, on the ground (squared) and in height.
    constexpr float kMarkerDistanceSq = 100.0f;
    constexpr float kMarkerHeight = 100.0f;
    // Up to 64 units away an actor walks slowly. The distance is squared.
    constexpr float kSlowDistanceSq = 64.0f * 64.0f;
    // The speed index of a slow walk.
    constexpr std::uint32_t kSlowSpeedIndex = 65;
    // The long distance of a walk is twice the short one, here as squares.
    constexpr float kLongDistanceFactor = 4.0f;
    // A smaller difference in direction (in radians) needs no turn.
    constexpr float kHeadingTolerance = 0.1f;

    constexpr float kPi = 3.14159265f;
    constexpr float kTwoPi = 6.28318531f;
    constexpr float kDegreesToRadians = kPi / 180.0f;
}

// Makes an actor walk out of an area around a point and stay away from it until the time is over.
void AIProcess::AddAvoidPathingArea(Actor* apActor, const NiPoint3& aPoint, float afRadius, float afTimeToExpire, TESObjectREFR* apRef)
{
    if (!pHigh) {
        return;
    }

    AvoidAreaStruct* pArea = new AvoidAreaStruct();

    AvoidAreaData kData;
    kData.kPoint = aPoint;
    kData.fRadius = afRadius;
    kData.fHeight = kAvoidAreaHeight;
    kData.fHeightOffset = 0.0f;

    pArea->kData = kData;
    pArea->pRef = apRef;
    pArea->fTimeToExpire = afTimeToExpire;
    apRef->SetTargeted(true);

    pArea->pNext = pHigh->pAvoidAreas;
    pHigh->pAvoidAreas = pArea;

    float fExpire = 0.0f;
    if (afTimeToExpire != FLT_MAX && !apActor->IsPathing()) {
        fExpire = afTimeToExpire;
    }
    apActor->InitiateAvoidPackage(apRef, fExpire);
}

// Sends a swimmer straight up to the surface of the water and ends the package that asked for it.
void AIProcess::ProcessSurfaceOneHour_High(Actor* apActor)
{
    if (!apActor) {
        return;
    }

    NiPoint3 surfacepos = apActor->Location;
    surfacepos.z = apActor->GetWaterHeight() + kSurfaceMargin;

    BSTSmartPointer<PathingRequest> spRequest(new PathingRequest());
    // Both calls want a pointer to the base class.
    apActor->BuildRequest(BSTSmartPointer<BSPathingRequest>(spRequest.get()), surfacepos, apActor->GetParentCell(), apActor->GetWorldSpace(), kSurfaceMargin, nullptr);
    spRequest->goal.zDelta = kSurfaceMargin;
    spRequest->searchParameters.flags |= BSPathingSearchParameters::kSearchFlag1;
    apActor->SetPathfindingGoal(BSTSmartPointer<BSPathingRequest>(spRequest.get()));
    ClearRunOncePackage(apActor);
}

// Makes the actor look at nothing.
inline void AIProcess::ClearHeadTrackTargets()
{
    if (pHigh) {
        for (std::uint32_t i = 0; i < HighProcessData::kHeadTrackTypes; ++i) {
            pHigh->headTrackTarget[i] = g_invalidHandle219e55c;
        }
        for (std::uint32_t i = 0; i < HighProcessData::kHeadTrackTypes; ++i) {
            pHigh->headTracked[i] = false;
        }
        pHigh->UpdateHeadTrackTarget();
    }
}

namespace
{
    // Gives the handle of a reference, which may be empty; a reference that nobody holds gets the empty handle.
    inline void GetRefHandle(TESObjectREFR* apRef, BSPointerHandle<TESObjectREFR>& arOut)
    {
        if (apRef && (apRef->refCount & BSHandleRefObject::kRefCountMask) == 0) {
            arOut = g_invalidHandle219e55c;
        } else {
            CreateRefHandle17e640(arOut, apRef);
        }
    }

    // Brings an angle into the range of half a turn to either side.
    // NOTE: original: an angle above half a turn comes back mirrored (a turn less the angle). Its caller uses only the size.
    // NOTE: original: the test for an angle that is not zero has no effect; zero would come back unchanged without it as well.
    inline float NormalizeAngle(float afAngle)
    {
        if (afAngle != 0.0f) {
            if (afAngle < 0.0f) {
                if (afAngle <= -kPi) {
                    afAngle += kTwoPi;
                }
            } else if (afAngle > kPi) {
                afAngle = kTwoPi - afAngle;
            }
        }
        return afAngle;
    }
}

// Brings an actor to an idle marker, turns it the way the marker faces and makes it look at nothing.
void AIProcess::ProcessUseIdleMarker_High(Actor* apActor, TESObjectREFR* apRef)
{
    BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> sptarget(hTarget);
    if (apRef) {
        BSPointerHandle<TESObjectREFR> hRef;
        GetRefHandle(apRef, hRef);
        SetTarget(apActor, hRef);
        HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(hTarget, sptarget);
    } else if (!sptarget) {
        SetTargetForPackage(apActor);
        HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(hTarget, sptarget);
        if (!sptarget || !sptarget->pObjectReference || sptarget->pObjectReference->cFormType != kIdleMarkerType) {
            return;
        }
    }

    if (apActor->DidPathingFail()) {
        AddToProcedureIndexRunning(apActor, -1);
        return;
    }
    if (apActor->IsPathing()) {
        TESPackage* pPackage = GetPackageThatIsRunning();
        // NOTE: original: measures to the reference that was passed in, which may be empty, and not to the target.
        const float fDistanceSq = apActor->GetDistanceBetweenSquared(apRef, false, false);
        std::uint32_t uiSpeedIndex = kSlowSpeedIndex;
        const bool bFarAway = fDistanceSq > kSlowDistanceSq;
        if (bFarAway) {
            float fRadius = pPackage->GetPackageRadiusActorToLocation(apActor, false);
            fRadius *= fRadius;
            uiSpeedIndex = ComputeSpeedIndex(apActor, fDistanceSq, fRadius, fRadius * kLongDistanceFactor, false, false);
        }
        SetMovementSpeed(apActor, uiSpeedIndex, bFarAway);
        return;
    }

    const NiPoint3 delta = sptarget->Location - apActor->Location;
    if (delta.x * delta.x + delta.y * delta.y > kMarkerDistanceSq || fabsf(delta.z) > kMarkerHeight) {
        apActor->PathToReference(sptarget.get(), kMarkerGoalRadius, fIdleMarkerAngleTolerance.GetFloat() * kDegreesToRadians, nullptr);
        return;
    }
    // NOTE: original: the target and the failed path are tested again, although nothing has changed them since.
    if (sptarget && !apActor->DidPathingFail() && apActor->GetSitSleepState() == SIT_SLEEP_NORMAL) {
        const float fHeading = sptarget->Angle.z;
        if (fabsf(NormalizeAngle(fHeading - apActor->Angle.z)) > kHeadingTolerance) {
            apActor->RequestRotate(fHeading, fIdleMarkerAngleTolerance.GetFloat() * kDegreesToRadians);
            return;
        }
    }
    ClearHeadTrackTargets();
}

namespace
{
    // What a search for beds and chairs is for and what it found.
    struct BedChairSearchResults
    {
        Actor* pActor;                            // 00
        BSScrapArray<TESObjectREFR*> references;  // 08
        bool bSit;                                // 28
    };
    static_assert(offsetof(BedChairSearchResults, bSit) == 0x28, "BedChairSearchResults::bSit offset");

    // Whether a package takes place in one cell indoors.
    inline bool IsInteriorCellLocation(PackageLocation* apLocation)
    {
        return apLocation && apLocation->GetLocType() == PackageLocation::kInCell && apLocation->GetCell()->IsInterior();
    }

    // Whether the first place belongs behind the second: places that have an owner come first.
    inline bool ComesAfter(TESObjectREFR* apFirst, TESObjectREFR* apSecond)
    {
        return !apFirst->GetOwner() && apSecond->GetOwner();
    }

    // Counts the items of a list; an empty node does not count.
    template <class T>
    inline std::int32_t CountItems(const BSSimpleList<T>* apList)
    {
        std::int32_t iCount = 0;
        for (const BSSimpleList<T>* pNode = apList; pNode; pNode = pNode->m_pkNext) {
            if (pNode->m_item) {
                ++iCount;
            }
        }
        return iCount;
    }

    // Gives a node of a list another item. It stands for the list's own way of storing one, which leaves an empty item out, as BSSimpleList::AddHead does.
    // NOTE: original: the test has no effect here, because ComesAfter has already used both items.
    template <class T>
    inline void SetItem(BSSimpleList<T>& arNode, const T& aItem)
    {
        if (aItem) {
            arNode.m_item = aItem;
        }
    }

    // Moves the places that have an owner to the front of the list.
    // NOTE: original: tests whether there is a list, although the one caller passes a member of an object.
    inline void SortBedChairs(BSSimpleList<TESObjectREFR*>* apList)
    {
        if (!apList) {
            return;
        }
        std::int32_t iLeft = CountItems(apList);
        bool bSwapped = true;
        for (BSSimpleList<TESObjectREFR*>* pHead = apList; iLeft && bSwapped; pHead = pHead->m_pkNext, --iLeft) {
            bSwapped = false;
            for (BSSimpleList<TESObjectREFR*>* pNode = pHead; pNode; pNode = pNode->m_pkNext) {
                TESObjectREFR* pFirst = pHead->m_item;
                TESObjectREFR* pSecond = pNode->m_item;
                if (ComesAfter(pFirst, pSecond)) {
                    SetItem(*pHead, pSecond);
                    SetItem(*pNode, pFirst);
                    bSwapped = true;
                }
            }
        }
    }
}

// Collects the beds or chairs near an actor, or near a reference, that the actor may use.
void AIProcess::FindBedChairs(Actor* apActor, bool abSit, TESObjectREFR* apRefLoc)
{
    TESObjectCELL* pCell = apActor->pParentCell;
    const NiPoint3 position = apActor->Location;
    TESPackage* pPackage = GetPackageThatIsRunning();
    if (!pPackage) {
        return;
    }

    PackageLocation* pLocation = pPackage->pPackLoc;
    float fAcquireDist = 0.0f;
    if (pPackage->GetPackType() == PTYPE_EAT) {
        if (IsInteriorCellLocation(pLocation)) {
            fAcquireDist = FLT_MAX;
        } else {
            fAcquireDist = static_cast<float>(pPackage->GetLocationRadius(apActor));
        }
    } else if (!pPackage->GetSandboxLocationValue(apActor, fAcquireDist)) {
        if (IsInteriorCellLocation(pLocation)) {
            fAcquireDist = FLT_MAX;
        } else {
            fAcquireDist = fAIFindBedChairsDistance.GetFloat();
        }
    }

    BedChairSearchResults results;
    results.pActor = apActor;
    results.bSit = abSit;
    if (apRefLoc) {
        TESDataHandler::GetSingleton()->EnumReferencesCloseToPoint(apRefLoc->pParentCell, apRefLoc->Location, fAcquireDist, apRefLoc->Location, fAcquireDist, AddBedChair734960,
            reinterpret_cast<std::int64_t>(&results));
    } else {
        TESDataHandler::GetSingleton()->EnumReferencesCloseToPoint(pCell, position, fAcquireDist, pPackage->GetLocationCoord(apActor), fAcquireDist, AddBedChair734960,
            reinterpret_cast<std::int64_t>(&results));
    }

    pMiddleHigh->bedChairs.RemoveAll();
    for (std::uint32_t i = 0; i < results.references.size(); ++i) {
        pMiddleHigh->bedChairs.AddHead(results.references[i]);
    }
    SortBedChairs(&pMiddleHigh->bedChairs);
}

// Forgets the target of the package.
inline void AIProcess::ForgetTarget()
{
    if (pMiddleHigh) {
        ClearTarget_MiddleHigh();
    } else {
        hTarget = g_invalidHandle219e55c;
    }
}

// Lets an actor go to the target of its package and use it, take something from it, attack it or wake the player.
bool AIProcess::ProcessActivate_Low(Actor* apActor, bool abInterateIndex)
{
    TESPackage* pPackage = CurrentPackage.pPackage;
    BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> sptarget(hTarget);
    if (!sptarget || sptarget->IsDeleted()) {
        SetTargetForPackage(apActor);
        HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(hTarget, sptarget);
    }
    if (!sptarget) {
        if (abInterateIndex) {
            AddToProcedureIndexRunning(apActor, 2);
        }
        return false;
    }

    PackageTarget* pPackTarg = pPackage->pPackTarg;
    if (pPackTarg->GetTargType() == PACK_TARG_TYPE_REF || pPackTarg->GetTargType() == PACK_TARG_TYPE_ALIAS) {
        iNumberItemsActivate = 0;
    }
    if (pPackage->GetPackType() == PTYPE_AMBUSH && !pPackage->IsActorAtLocation(apActor, false, kNearLocationRadius, false)) {
        AddToProcedureIndexRunning(apActor, -2);
    }

    const float fRadius = CurrentPackage.pPackage->GetPackageRadiusActorToRefTarget(apActor, false);
    if (apActor->GetDistanceBetweenSquared(sptarget.get(), false, false) > fRadius * fRadius && !apActor->IsPathing()) {
        const std::int32_t iProcessType = apActor->GetCurrentProcessType();
        if (!apActor->PathToReference(sptarget.get(), kDefaultGoalRadius, nullptr)) {
            return false;
        }
        if (apActor->GetCurrentProcessType() != iProcessType) {
            return true;
        }
    }

    if (pPackage->IsActorAtRefTarget(apActor, false)) {
        if (abInterateIndex) {
            TESBoundObject* pObject = nullptr;
            std::int32_t iCount = 1;
            bool bDead = false;
            if (pAcquireObject) {
                BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> spref(pAcquireObject->hRef);
                if (!spref || spref->IsDead(false) || !spref->IsActor()) {
                    pObject = pAcquireObject->pObject;
                    iCount = pAcquireObject->iAmount;
                    iNumberItemsActivate -= iCount;
                    // NOTE: original: spref can be empty here.
                    if (spref->IsDead(false)) {
                        bDead = true;
                    }
                }
                if (iNumberItemsActivate <= 0) {
                    AddToProcedureIndexRunning(apActor, 2);
                }
            }

            if (sptarget->IsActor() && !bDead) {
                // NOTE: original: the same test stands again below, for a call that does not move the package on.
                if (sptarget.get() == g_player3230778 && g_player3230778->IsSleepingorResting() && !g_player3230778->BlocksSleepInterrupt()) {
                    g_player3230778->InterruptSleep();
                    return false;
                }
                if (pAcquireObject) {
                    if (pAcquireObject->bKill) {
                        EnterCombat(apActor, sptarget->IsActor(), nullptr);
                    } else if (pAcquireObject->bSteal) {
                        sptarget->ActivateRef(apActor, 1, pAcquireObject->pObject, iCount, false);
                        delete pAcquireObject;
                        pAcquireObject = nullptr;
                        ForgetTarget();
                    }
                } else if (sptarget.get() != g_player3230778) {
                    AddToProcedureIndexRunning(apActor, 2);
                    return false;
                }
            } else {
                sptarget->ActivateRef(apActor, 1, pObject, iCount, false);
                // NOTE: original: drops the wanted object and the target with the same steps as the branch for stolen objects above.
                delete pAcquireObject;
                pAcquireObject = nullptr;
                ForgetTarget();
                AddToProcedureIndexRunning(apActor, 2);
            }
        } else if (!sptarget->IsActor()) {
            sptarget->ActivateRef(apActor, 0, nullptr, 1, false);
        } else if (pPackage->GetPackType() == PTYPE_ESCORT) {
            apActor->pCurrentProcess->AddToProcedureIndexRunning(apActor, 2);
            return true;
        } else if (sptarget.get() == g_player3230778 && g_player3230778->IsSleepingorResting() && !g_player3230778->BlocksSleepInterrupt()) {
            g_player3230778->InterruptSleep();
            return false;
        }
        return true;
    }
    return false;
}
