// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation; CrashLogger PDB names; the FNV and Fallout 3 siblings through BSPointerHandleLookup.h, named by the origin check only; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the event of the sibling and the transition settings of its door data are not in the image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x283ad0 TESObjectDOOR::HandlePlayerTeleport
// Adapted bodies: TESObjectDOOR::HandlePlayerTeleport (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_c_o2.cpp:417, CC0-1.0)
#include "TESObjectDOOR_283ad0.h"

#include "../../bscore/AutoMemContext.h"

// Sends the player through the door that the handle names, if it is a door of this kind and leads somewhere.
void TESObjectDOOR::HandlePlayerTeleport(ObjectRefHandle ahActivatedDoor)
{
    AutoMemContext                                                   context(kDoorContext);
    BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> resolved(ahActivatedDoor);
    TESObjectREFR* const                                             door = resolved.get();
    if (door && door->objectReference == this) {
        if (!g_player3230778->IsInInteriorOrOutsideWorld() && !g_player3230778->GetWorldSpace()->DisallowsFastTravel()) {
            g_player3230778->GetProcess()->SetDoorActivated(ahActivatedDoor, false);
        }
        g_player3230778->bTransporting = true;
        g_player3230778->HaveFollowersRecheckPackages();
        DoorTeleportData* const teleport = door->GetTeleportData();
        if (teleport) {
            TESObjectCELL* const interior = teleport->GetTeleportCell();
            TESWorldSpace* const world = teleport->GetTeleportWorldSpace();
            PLAYER_TARGET_LOC    target;
            target.Location = teleport->GetTeleportPosition();
            target.Angle = teleport->GetTeleportRotation();
            target.bResetWeather = false;
            target.pfnArrivalFunc = DoorTeleportPlayerArrivalCallback;
            target.iArrivalFuncData = reinterpret_cast<std::int64_t>(door);
            if (interior && interior->IsInteriorCell()) {
                target.pInterior = interior;
                g_processLists219e570->updateActorsInPlayerCell = true;
            } else {
                target.pWorld = world;
            }
            g_player3230778->RequestPositionPlayer(target);
            g_playerInInterior31a5620 = g_player3230778->parentCell && g_player3230778->parentCell->IsInteriorCell();
        }
        g_player3230778->bTransporting = false;
    }
}
