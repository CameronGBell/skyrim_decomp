// Source exposure: mixed (sibling sources; sibling symbol map; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4ca3e0 NavMeshObstacleManager::PrintDebugText
// CI hash: 0x4ca3e0 ?PrintDebugText@NavMeshObstacleManager@@QEAAXPEAVIDebugText@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_8_f4.cpp:414
// Adapted bodies: NavMeshObstacleManager::PrintDebugText, from the cited sibling source (CC0-1.0); the obstacle states and the walk over the reference obstacles follow the pinned image listing
// printer, task, lastTask, centerX, centerY, world, cell, meshes, mesh, obstacle, x, y, i, j: GUESS(low); locals of the compared function
#include "NavMeshObstacleManager_4ca3e0.h"

// Lists the tasks, the navigation meshes around the player with their obstacles, and the obstacles of each reference.
void NavMeshObstacleManager::PrintDebugText(IDebugText* a_text)
{
    a_text->Print(0, 1, g_backgroundTasksText);
    for (std::uint32_t i = 0; i < BackgroundTasks.size(); ++i) {
        BackgroundTasks[i]->PrintDebugText4d6370(0, a_text);
    }

    a_text->Function1178c60(0, 3);
    a_text->Print(0, 1, g_nextBatchText);
    const DebugTextPrinterFunctor printer(a_text);
    auto       task = CurrentNavMeshTaskMap.BeginImpl();
    const auto lastTask = CurrentNavMeshTaskMap.EndImpl();
    for (; task != lastTask; ++task) {
        task.pCurr->Value->PrintDebugText4d6370(0, a_text);
    }

    a_text->Print(2, 1, g_currentNavmeshesText);
    if (g_tes32303b8->GetCurrentCell()) {
        std::int32_t centerX;
        std::int32_t centerY;
        g_tes32303b8->GetCurrentCell()->GetDataXandY(centerX, centerY);
        if (const TESWorldSpace* const world = g_tes32303b8->GetCurrentCell()->GetWorldSpace()) {
            for (std::int32_t x = centerX - 1; x <= centerX + 1; ++x) {
                for (std::int32_t y = centerY - 1; y <= centerY + 1; ++y) {
                    TESObjectCELL* const cell = world->GetCell(x, y);
                    if (!cell) {
                        continue;
                    }
                    const NavMeshArray* const meshes = cell->GetNavMeshes();
                    if (!meshes) {
                        continue;
                    }
                    for (std::uint32_t i = 0; i < meshes->size(); ++i) {
                        const BSTSmartPointer<const NavMesh> mesh = meshes->GetAt(i);
                        a_text->Print(2, 1, g_navmeshFormat, mesh->GetFormID());
                        for (std::uint32_t j = 0; j < mesh->ObstacleUndoA.size(); ++j) {
                            const NiPointer<BSNavmeshObstacleUndoData> obstacle = mesh->ObstacleUndoA[j];
                            switch (obstacle->eState) {
                            case BSNavmeshObstacleUndoData::kActive:
                                a_text->Print(2, 1, g_activeFormat, obstacle->spObstacle->owner->formID);
                                break;
                            case BSNavmeshObstacleUndoData::kWantToUndo:
                                a_text->Print(2, 1, g_wantToUndoFormat, obstacle->spObstacle->owner->formID);
                                break;
                            case BSNavmeshObstacleUndoData::kUndone:
                                a_text->Print(2, 1, g_undoneFormat, obstacle->spObstacle->owner->formID);
                                break;
                            case BSNavmeshObstacleUndoData::kDeleted:
                                a_text->Print(2, 1, g_deletedFormat, obstacle->spObstacle->owner->formID);
                                break;
                            }
                        }
                    }
                }
            }
        }
    }

    a_text->Print(1, 3, g_currentObstaclesText);
    FormIDMap.table.ForEach(printer);
}
