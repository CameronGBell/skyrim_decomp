// Near miss: 98.27% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled here and in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x75ed50 PlayerCharacter::MoveToPositionInCell
// PlayerCharacter::MoveToPositionInCell, NiAVObject::UpdateObjectUpwards, IOManager, TESObjectREFR::GetWaterHeight: CRASHLOGGER_PDB(59818@2026.10.24); the PDB adds an address suffix to GetWaterHeight
// position, angle, cell, updateSky, moviePlaying, flying, rotation, waterHeight, savedWaterHeight, ground, landHeight, currentCell, controller, step, startZ, velocity, endZ, submerged, thirdPerson, firstPerson, update, terrain, worldSpace: GUESS(low); local and parameter names
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "include/75ed50/PlayerCharacter_75ed50.h"

// Moves the player to a position and angle in a cell, then refreshes the world, audio, lights and 3D around it.
void PlayerCharacter::MoveToPositionInCell(NiPoint3& position, NiPoint3& angle, TESObjectCELL* cell, bool updateSky)
{
    playerFlags.isSprinting = false;
    DispelEffectsWithArchetype(Archetype::kArchetype19, false);
    g_processLists219e570->Function7861a0();

    if (parentCell && !parentCell->IsInteriorCell() && cell && cell->IsInteriorCell()) {
        exteriorPosition = data.location;
        if (TESWorldSpace* worldSpace = GetWorldSpace()) {
            worldSpace->ApplyWorldMapOffset(exteriorPosition, false);
        }
    }

    cell->GetEncounterZone()->Function773100();
    const bool moviePlaying = g_moviePlayer33508d0->IsThreadRunning();

    position.z += 10.0f;
    if (parentCell) {
        parentCell->Function2bfe20(this);
    }
    SetPosition(position, true);
    Function6a1540(angle);
    Function66f690();
    Main::PostReloadInit();
    currentProcess->Function703260();
    TESObjectREFR::SetParentCell(cell);

    if (cell && cell->IsInteriorCell()) {
        g_tes32303b8->Function1a28a0(cell, position);
    } else {
        if (cell) {
            g_tes32303b8->Function1a2620(cell->worldSpace, true);
        }
        g_tes32303b8->Function1a30a0(position);
    }

    if (updateSky) {
        Sky::GetSingleton()->Function411940(true);
    }

    TESObjectREFR::SetParentCell(nullptr);
    cell->AttachReference(this, false);

    if (GetWorldSpace()) {
        g_tes32303b8->RemoveGrassForGrid();
        g_tes32303b8->AddGrassForGrid();
    }

    if (!Get3D2() && !gBGSSaveLoadGame->IsBusy()) {
        g_ioManager331f570->Functionfc6be0(5);
    }

    const bool flying = IsOnFlyingMount();
    if (!flying) {
        while (angle.z > 3.14159274f) {
            angle.z -= 6.28318548f;
        }
        while (angle.z < -3.14159274f) {
            angle.z += 6.28318548f;
        }
        NiMatrix3 rotation;
        if (angle.z >= 0.0f) {
            rotation.MakeXRotation(angle.x - angle.y);
        } else {
            rotation.MakeXRotation(angle.x + angle.y);
        }
        if (Get3D2()) {
            Get3D2()->local.rotate = rotation;
        }
    }

    BSAudioManager::GetSingleton()->SetListenerPosition(position);
    BSAudioManager::GetSingleton()->SetListenerOrientation(NiPoint3(sinf(GetHeading(false)), cosf(GetHeading(false)), 0.0f), g_listenerUp20ced68);

    float waterHeight = -FLT_MAX;
    const float savedWaterHeight = singleton->GetWaterHeight();
    if (singleton->loadedData && cell->GetWaterHeight(data.location, waterHeight)) {
        singleton->loadedData->relevantWaterHeight = waterHeight;
    }

    if (firstPerson3D) {
        g_shadowSceneNode20d68b0->ProcessQueuedLights(false);
        if (!gBGSSaveLoadGame->IsBusy() && !flying) {
            NiPoint3 ground = data.location;
            if (cell && !cell->IsInteriorCell() && cell->worldSpace && !cell->worldSpace->HasNoLandscape()) {
                float landHeight = 0.0f;
                if (cell->GetLandHeight(ground, landHeight) && landHeight + 32.0f > ground.z) {
                    ground.z = landHeight + 32.0f;
                    SetPosition(ground, true);
                }
            }

            TESObjectCELL* currentCell = parentCell;
            bhkCharacterController* controller = GetCharController();
            std::int32_t step = 0;
            do {
                const float startZ = data.location.z;
                const NiPoint3 velocity = g_zeroPoint331c458;
                if (controller) {
                    controller->fallStartHeight = 0.0f;
                }
                Actor::Move(0.16f, velocity);
                const float endZ = data.location.z;
                const bool submerged = GetSubmergeLevel(endZ, currentCell) >= 0.7f;
                if (std::fabs(endZ - startZ) < 0.1f || submerged) {
                    break;
                }
            } while (++step < 100);
            if (step == 100) {
                SetPosition(ground, true);
            }
        }

        UpdateActor3DPosition();
        NiAVObject* thirdPerson = Get3DForPerson(false);
        NiAVObject* firstPerson = Get3DForPerson(true);
        if (thirdPerson) {
            NiUpdateData update{ g_updateTime219e5f0, 1 };
            thirdPerson->UpdateObjectUpwards(update);
        }
        if (firstPerson) {
            NiUpdateData update{ g_updateTime219e5f0, 1 };
            firstPerson->UpdateObjectUpwards(update);
        }
        Actor::Update(0.0f);
        Function7468b0();
        if (GetWorldSpace()) {
            BGSTerrainManager* terrain = GetWorldSpace()->GetWorldTerrainManager();
            terrain->Function5160c0(position, 1);
        }
    }

    if (singleton->loadedData) {
        singleton->loadedData->relevantWaterHeight = savedWaterHeight;
    }
    singleton->Function755070();
    g_imageSpaceManager33d40a0->Function14eeaf0(cell->Function2bf340());
    g_playerCamera31a5478->Function8fb0c0();
    g_tes32303b8->Function1a1500(g_frameSeconds3275608);
    if (moviePlaying) {
        g_moviePlayer33508d0->StopThread();
    }
    Function754980();
    g_tes32303b8->Function1a8ce0();
}
