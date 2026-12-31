// Source exposure: mixed (the pinned image listing; through the included headers, community headers, CrashLogger PDB names and layouts, run-time type information, sibling sources and sibling names).
// Code origin: original reconstruction from the pinned image listing; runs adapted bodies of the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4bbe00 Function4bbe00
// CI hash: 0x4bbe00 ?Function4bbe00@@YAXAEBV?$BSTSmartPointer@VNavMesh@@UBSTSmartPointerIntrusiveRefCount@@@@AEBV?$BSScrapArray@G@@01@Z
// Adapted bodies: the NavmeshPtr default constructor, assignment, destructor, operator-> and get (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_f_o2.cpp:226, CC0-1.0) and BSNavmeshInfo::GetAdjacentMeshID (from the merged skyrim_shared/pathfinding/NavMeshInfoMap_4c5190.h; CC0-1.0), through NavMesh_4bb920.h; BSTSmartPointerIntrusiveRefCount::Acquire and Release (after CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:9 and :14, MIT), through bscore/BSTSmartPointer_6c5220.h; BSTArray::DestructItems (fo4-private@1b765c70 src/BSCore/BSTArray.h:447, author-permission, by way of bscore/BSTArray_5adaf0.h) and BSTArray::operator[] (after CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469, MIT), through bscore/BSTArray_ce0a20.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_f_o2.cpp:226 NavmeshPtr (through the included header; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_f_o2.cpp:147 BSNavmeshInfo::GetAdjacentMeshID (through the included header; CC0-1.0)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
// infos, info, i, j, infoMap, other, mesh, k, edge, index: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_d_f4.cpp:248 resembles BSScrapArray::data (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#include "FreeFunction_4bbe00.h"

// BSNavmeshInfo::GetAdjacentMeshID is the accessor of the included NavMesh_4bb920.h.
// Points the portals of the neighbouring meshes, which led to listed triangles of a mesh, at the matching triangles of another.
void Function4bbe00(const BSTSmartPointer<NavMesh>& a_mesh, const BSScrapArray<std::uint16_t>& a_triangles,
    const BSTSmartPointer<NavMesh>& a_newMesh, const BSScrapArray<std::uint16_t>& a_newTriangles)
{
    if (!a_mesh->Function11deea0()) {
        return;
    }

    NavmeshInfoArray infos;
    g_tes32303b8->GetNavMeshInfoMap()->BuildListOfConnectedInfos(static_cast<BSNavmeshInfo*>(a_mesh->Function11deea0()), infos);

    for (std::uint32_t i = 0; i < infos.QSize(); ++i) {
        BSNavmeshInfo* const info = infos[i];
        for (std::uint16_t j = 0; j < info->adjacentMeshCount; ++j) {
            BSNavmeshInfoMap* const infoMap = g_navmeshInfoMap31ecc58;
            const BSNavmeshInfo* const other = infoMap->GetNavmeshInfo(info->GetAdjacentMeshID(j));
            if (other == a_mesh->Function11deea0()) {
                NavmeshPtr<NavMesh> mesh;
                mesh = static_cast<NavMesh*>(info->navMesh);
                for (std::uint32_t k = 0; k < mesh->extraEdgeInfo.QSize(); ++k) {
                    BSNavmeshEdgeExtraInfo& edge = mesh->extraEdgeInfo[static_cast<std::uint16_t>(k)];
                    if (edge.portal.otherMeshID == a_mesh->QNavmeshID()) {
                        const std::uint32_t index = FindTriangle(a_triangles, edge.portal.triangle);
                        if (index != kNotListed) {
                            edge.portal.otherMeshID = a_newMesh->QNavmeshID();
                            edge.portal.triangle = a_newTriangles.data()[index];
                        }
                    }
                }
            }
        }

        NavmeshPtr<NavMesh> mesh;
        mesh = static_cast<NavMesh*>(info->navMesh);
        info->UpdateFromNavMesh(mesh.get());
    }
}
