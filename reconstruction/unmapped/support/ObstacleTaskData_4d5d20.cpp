// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; main headers reconstruction/skyrim_shared/pathfinding/NavMesh_4bc2b0.h, reconstruction/skyrim_shared/pathfinding/PathingDoor_4e1950.h, reconstruction/bsscript/Actor_6c5220.h, reconstruction/bscore/BSTArray_ce0a20.h and reconstruction/bscore/AutoMemContext.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ObstacleTaskData_4d5d20::Process.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4d5d20 ObstacleTaskData_4d5d20::Process
// CI hash: 0x4d5d20 ?Process@ObstacleTaskData_4d5d20@@UEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_6_f4.cpp:76
// Adapted bodies: ObstacleTaskData_4d5d20::Process, from src/f4staging/f4blk_140760000_6_f4.cpp (0x140766d30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#include "ObstacleTaskData_4d5d20.h"

#include "bscore/AutoMemContext.h"

// Applies the queued obstacle changes to a new copy of the mesh and hands the task back.
void ObstacleTaskData_4d5d20::Process()
{
    AutoMemContext kContext(0x4f);  // 0x4f is a memory context number; which one is unknown
    if (pInfo->GetNavMesh(spSrcMesh)) {
        spNewNavMesh.reset(new NavMesh());
        {
            BSNavmesh* pSrcMesh = spSrcMesh.get();
            BSTSmartPointer<NavMesh> spmesh(static_cast<NavMesh*>(spNewNavMesh.get()));
            static_cast<NavMesh*>(pSrcMesh)->CopyNavMeshDataTo(spmesh);
            SortOperations();
            // The mesh compares the entries of both lists with its own edges, which carry no info.
            for (std::uint32_t i = 0; i < Cuts.Cuts18.QSize(); ++i) {
                Cuts.Cuts18[i].pInfo = 0;
            }
            for (std::uint32_t i = 0; i < Cuts.Cuts00.QSize(); ++i) {
                Cuts.Cuts00[i].pInfo = 0;
            }
            for (std::uint32_t i = 0; i < Operations.QSize(); ++i) {
                switch (Operations[i].eType) {
                case 0x10:
                case 0x11:
                    if (spNewNavMesh->AddObstacle(Operations[i].spObstacle, Cuts)) {
                        Operations[i].eResult = 0;
                    } else {
                        Operations[i].eResult = 1;
                    }
                    break;
                case 0x20:
                case 0x21:
                    if (spNewNavMesh->RemoveObstacle(Operations[i].spObstacle, Cuts)) {
                        Operations[i].eResult = 0;
                    } else {
                        Operations[i].eResult = 1;
                    }
                    break;
                case 0x40:
                    if (spNewNavMesh->RemoveClosedDoor(Operations[i].spObstacle->unk10->uiFormID)) {
                        Operations[i].eResult = 0;
                    } else {
                        Operations[i].eResult = 1;
                    }
                    break;
                case 0x30: {
                    BSTSmartPointer<BSPathingDoor> spdoor(g_pointer1_4d5d20->MakePathingDoor(Operations[i].spObstacle->unk10->uiFormID));
                    if (spNewNavMesh->AddClosedDoor(spdoor, Operations[i].spObstacle)) {
                        Operations[i].eResult = 0;
                    } else {
                        Operations[i].eResult = 1;
                    }
                } break;
                }
            }
            // Outside the mesh an entry has to name it.
            for (std::uint32_t i = 0; i < Cuts.Cuts18.QSize(); ++i) {
                Cuts.Cuts18[i].pInfo = pInfo;
            }
            for (std::uint32_t i = 0; i < Cuts.Cuts00.QSize(); ++i) {
                Cuts.Cuts00[i].pInfo = pInfo;
            }
        }
    } else {
        for (std::uint32_t i = 0; i < Operations.QSize(); ++i) {
            Operations[i].eResult = 1;
        }
    }
    g_pointer2_4d5d20->AddProcessedTask(this);
}
