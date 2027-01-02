// Source exposure: mixed (sibling source; the other sources named in the header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling body cited in the header, corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d30000_b_f4.cpp:687
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x65b6c0 Main::ReloadFormData
#include "Main_65b6c0.h"

// Brings the game back to its state before a new or loaded game; with a full reset it also drops all form data and reads it again.
void Main::ReloadFormData()
{
    DetectSignOut detectSignOut;

    const bool wasOnIdle = onIdle;
    onIdle = false;
    ToggleLoadingMenu(true, nullptr, false, true);
    Function116ec00(g_interfaceStrings21a05c8->loadWaitSpinner, 0, 1);

    if (fullReset) {
        if (g_player3230778 && g_player3230778->parentCell) {
            g_saveLoadManager3223e60->Function623160();
        }
        g_ioManager331f570->LoadQueuedPriority(5);
    }
    Function94dbf0();
    g_tes32303b8->CancelMasterFileLoads();
    SkyrimVM::GetSingleton()->Freeze();
    Function5e9ca0();
    g_player3230778->StopLowHealthIMod();

    const bool changesAllowed = g_saveLoadGame3223e18->GetChangesAllowed();
    g_saveLoadGame3223e18->SetChangesBlocked(true);
    BSAudioManager::Functioncca610()->KillAll(false, 1000);
    BSPathManager::QInstance()->CancelCurrentPathsAndPause();

    if (g_player3230778->parentCell) {
        g_player3230778->parentCell->RemoveReference(g_player3230778.get());
    }
    DetachPlayer3D(g_player3230778->Get3D1(true));
    DetachPlayer3D(g_player3230778->Get3D1(false));
    g_tes32303b8->ClearAllCells(false, false);
    g_processLists219e570->ChangeProcessLevelTempList();
    g_tes32303b8->unkB0 = 0x7FFFFFFF;
    g_tes32303b8->unkB4 = 0x7FFFFFFF;
    {
        // the memory area of the obstacles
        AutoMemContext context(0x4F);
        NavMeshObstacleManager::GetSingleton()->ClearAllObstacles();
    }
    GarbageCollector::GetSingleton()->Function64eb80(false);
    ReleaseDeferredObjects(false);
    g_player3230778->Show1stPerson(true);
    g_player3230778->Clear3D();
    PlayerSkills* const skillList = g_player3230778->skills;
    skillList->Function78e940();

    if (!fullReset) {
        g_saveLoadGame3223e18->RevertAllChanges();
        g_processLists219e570->ChangeProcessLevelTempList();
        g_processLists219e570->ProcessInitPackageLocationsQueue();
        g_dataHandler219ded8->UpdateAutoCalcNPCs();
    }
    g_tes32303b8->CleanupTemporaryParticleCache();
    if (g_terrainManager3203348) {
        g_terrainManager3203348->UnloadAll(true, false);
    }
    g_tes32303b8->PurgeBufferedCells();
    g_saveLoadGame3223e18->SetChangesBlocked(!changesAllowed);
    g_main3230530->ClearResetRequest();
    g_main3230530->onIdle = wasOnIdle;
    SkyrimVM::GetSingleton()->Function9e1ac0();
    g_tes32303b8->ResumeMasterFileLoads();

    // A full reset: the form data goes and is read again.
    if (fullReset) {
        Function965a30();
        TESForm::ReleaseFormDataStructures();
        TESForm::InitializeFormDataStructures();
        g_taskQueue3242650->FlushQueues();
        g_saveLoadGame3223e18->SetChangesBlocked(true);
        VATS* const vats = g_vats31a5720;
        vats->attacker.reset();
        vats->unkB0.reset();
        vats->target.reset();
        for (std::uint32_t i = 0; i < g_cullingProcessCount3436268; ++i) {
            g_cullingProcesses34362a0[i]->ClearCollectedGeometry();
        }
        g_cullingProcess3436040->ClearCollectedGeometry();
        BSMusicManager::GetSingleton()->Function11b4780();
        BSAudioManager::Functioncca610()->KillAll(true, 5000);
        const bool caching = BSAudioManager::Functioncca610()->GetCacheEnabled();
        BSAudioManager::Functioncca610()->SetCaching(false);
        BSAudioManager::Functioncca610()->SetCaching(caching);
        Function5e8720();
        g_dataHandler219ded8->ClearData();
        Function14d460();
        if (SkyrimVM::GetSingleton()) {
            SkyrimVM::GetSingleton()->~SkyrimVM();
            SkyrimVM::singleton = nullptr;
        }
        g_dataHandler219ded8->CloseAllTES(true);
        if (g_calendar21a05d0) {
            g_calendar21a05d0->~Calendar();
            g_calendar21a05d0 = nullptr;
        }
        g_waterSystem21a05e8->DisableWaterSystem(true, true);
        g_navmeshBoundsManager32309e8->RemoveAllPendingOperations();
        g_root332e308->DetachAllChildren();
        TES::ResetCellTracking();
        g_snowLODMaterial31eea88 = nullptr;
        g_snowLODMaterialHD31eea90 = nullptr;
        g_ashLODMaterial31eea98 = nullptr;
        g_ashLODMaterialHD31eeaa0 = nullptr;
        Function2a6af0();
        PlayerCharacter::ClearLowHealthIMod();
        Function20dd20();
        Objecf2c0().Functionecf2c0();
        g_installedContent3210eb0->Function607f30();
        Function65de40();
        if (!SkyrimVM::GetSingleton()) {
            SkyrimVM::singleton = new (g_scriptVMStorage32316d0) SkyrimVM;
        }
        Functiona03bd0();
        Function20dce0();
        g_dataHandler219ded8->Function1c1040();
        Function443660(g_actorValueList219dec8);
        g_saveLoadManager3223e60->Function6273f0();
        CreatePlayer();
        g_dataHandler219ded8->CompileFiles(false);
        g_installedContent3210eb0->Function607ee0();
        SetupPlayerBaseForm();

        // Everything that follows the player listens to the new one.
        g_player3230778->positionEvents.AddEventSink(&g_movementAvoidBoxAdapter20b6308);
        g_player3230778->positionEvents.AddEventSink(GarbageCollector::GetSingleton());
        g_player3230778->positionEvents.AddEventSink(g_main3230530);
        g_player3230778->positionEvents.AddEventSink(MenuTopicManager::GetSingleton());
        g_player3230778->positionEvents.AddEventSink(g_tes32303b8);
        g_player3230778->positionEvents.AddEventSink(&g_pathManagerPositionPlayerAdapter20b6310);
        g_player3230778->positionEvents.AddEventSink(&g_characterCollisionPlayerAdapter20b6338);
        g_player3230778->positionEvents.AddEventSink(&g_playerSleepWaitMovementControllerAdapter20b6340);
        g_player3230778->positionEvents.AddEventSink(SkyrimVM::GetSingleton());

        PlayerCamera* const camera = g_playerCamera31a5478;
        NiNode*             root = nullptr;
        if (g_worldSceneGraph3230740->childCount > 0) {
            root = static_cast<NiNode*>(g_worldSceneGraph3230740->children[0]);
        }
        camera->SetCameraRoot(root);
        g_player3230778->InitScripts();
        g_saveLoadGame3223e18->SetChangesBlocked(!changesAllowed);
        Function965710(true);
        resetGame = false;
        fullReset = false;
    }

    ReturnToMainMenu(detectSignOut.signedOut);
    Function116ec00(g_interfaceStrings21a05c8->loadWaitSpinner, 0, 2);
    ToggleLoadingMenu(false, nullptr, false, true);
    Function787b00();
    Function60ebd0();
    if (g_terrainManager3203348) {
        g_terrainManager3203348->UnloadAll(true, true);
    }
    Sky::GetSingleton()->ResetWeather();
    g_tes32303b8->ClearSlot160();
    g_tes32303b8->ClearSlots();
    g_tes32303b8->ClearSlot170();
    Function3d8900();
    Function66f690();
    if (g_tes32303b8) {
        g_tes32303b8->PurgeBufferedCells();
    }
    BSPathManager::QInstance()->Resume();
    g_unk3230523 = false;
    g_saveLoadManager3223e60->Function626e00();
}
