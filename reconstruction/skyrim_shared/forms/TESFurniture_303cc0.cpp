// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; merged units; names of the 2013 symbol map in included headers; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x303cc0 TESFurniture::ForEachEnabledMarkerIndex
// Adapted bodies: CalculateFirstFreeMarkerFunctor::operator() and TESFurniture::ForEachEnabledMarkerIndex from the cited CC0 sibling, with this game's 25 markers and its keyword test; TESObjectREFR::GetMarkerUser: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_4_f4.cpp:592
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_4_f4.cpp:640
#include "TESFurniture_303cc0.h"

// Not compared: the image also has this one as a function of its own at 0x2ff140, which is not part of this unit; here it is inlined.
// Returns the actor using a marker of this furniture; when there is none, the one that reserved it, unless reservations do not count.
inline ActorHandle TESObjectREFR::GetMarkerUser(std::uint32_t a_markerIndex, bool a_ignoreReserved) const
{
    const BSReadLockGuard locker(extraList._lock);
    ActorHandle           user;
    const ExtraUsedMarkers* const     used = extraList.GetByType<ExtraUsedMarkers>(ExtraDataType::kUsedMarkers);
    const ExtraReservedMarkers* const reserved = extraList.GetByType<ExtraReservedMarkers>(ExtraDataType::kReservedMarkers);
    if (used && data.objectReference->formType == FormType::Furniture) {
        user = used->GetMarkerUser(a_markerIndex);
    }
    if (reserved && user.handle == g_invalidHandle219e55c && !a_ignoreReserved) {
        user = reserved->GetMarkerReserver(a_markerIndex);
    }
    return user;
}

// Not compared: inlined into the function below.
// Stops at the marker the actor uses, has reserved or has the keyword for; remembers the first free marker that needs no keyword.
inline BSContainer::ForEachResult CalculateFirstFreeMarkerFunctor::operator()(std::uint32_t auiMarkerIndex)
{
    BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
    const ActorRefPtr          user(rFurRef->GetMarkerUser(auiMarkerIndex, true));
    if (user) {
        if (user.get() == pActorC) {
            uiMarkerid = auiMarkerIndex;
            result = BSContainer::ForEachResult::kStop;
        }
    } else {
        bool isReserved = false;
        if (pReservedMarkerExtraData) {
            const ActorRefPtr reserver(pReservedMarkerExtraData->GetMarkerReserver(auiMarkerIndex));
            if (reserver) {
                isReserved = true;
                if (reserver.get() == pActorC) {
                    uiMarkerid = auiMarkerIndex;
                    result = BSContainer::ForEachResult::kStop;
                }
            }
        }
        if (!isReserved) {
            if (pActorC) {
                const TESFurniture* const furniture = static_cast<TESFurniture*>(rFurRef->data.objectReference);
                const BGSKeyword* const   keyword = furniture->GetMarkerActorMustHaveKeyword(auiMarkerIndex);
                if (keyword) {
                    if (pActorC->HasKeywordHelper(keyword)) {
                        uiMarkerid = auiMarkerIndex;
                        result = BSContainer::ForEachResult::kStop;
                    }
                } else if (uiMarkerid == kNoMarker) {
                    uiMarkerid = auiMarkerIndex;
                }
            } else {
                uiMarkerid = auiMarkerIndex;
                result = BSContainer::ForEachResult::kStop;
            }
        }
    }
    return result;
}

// Hands every enabled marker to the functor until it asks to stop.
void TESFurniture::ForEachEnabledMarkerIndex(CalculateFirstFreeMarkerFunctor& arFunctor)
{
    BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
    for (std::uint32_t index = 0; result == BSContainer::ForEachResult::kContinue && index < kMaxMarkers; ++index) {
        if (GetMarkerEnabled(index)) {
            result = arFunctor(index);
        }
    }
}
