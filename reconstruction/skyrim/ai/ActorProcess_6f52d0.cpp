// Source exposure: mixed (community declarations; CrashLogger PDB names; names in merged units of this repository; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the search call follows the shape of the merged skyrim/ai/AIProcess_6ed650.cpp
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6f52d0 ActorProcess::FindObjectToAcquire
// CI hash: 0x6f52d0 ?FindObjectToAcquire@ActorProcess@@QEAAPEAVInventoryEntryData@@PEAVActor@@H@Z
// search, pCell, position, fRadius, pFirst, pEntry: GUESS(low)
// Adapted bodies: none
#include "ActorProcess_6f52d0.h"

InventoryEntryData* ActorProcess::FindObjectToAcquire(Actor* apActor, std::int32_t aiType)
{
    InventoryEntryData* pEntry = nullptr;
    if (High) {
        TESObjectCELL* pCell = apActor->GetParentCell();
        const NiPoint3 position = apActor->Location;

        AcquireSearch search;
        search.pActor = apActor;
        search.iType = aiType;

        float fRadius = 0.0f;
        if (!CurrentPackage.pPackage || !CurrentPackage.pPackage->GetSandboxLocationValue(apActor, fRadius)) {
            fRadius = g_acquireObjectDistanceSetting.GetFloat();
        }
        TESDataHandler::GetSingleton()->EnumReferencesCloseToPoint(pCell, position, fRadius, apActor->Location, fRadius, AddObjectToAcquire6ef320,
            reinterpret_cast<std::int64_t>(&search));
        TakeObjectsToAcquire7035e0(search);

        if (!Objects.IsEmpty()) {
            ObjectsToAcquire* pFirst = Objects.m_item;
            pEntry = new InventoryEntryData(pFirst->pObject, 1);
            pEntry->extraLists->AddHead(pFirst->pExtraList);
        }
    }
    return pEntry;
}
