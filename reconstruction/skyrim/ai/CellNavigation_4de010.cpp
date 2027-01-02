// Source exposure: mixed (the pinned image listing and its run-time type information; declarations of other repo units; through BSScrapArray.h: community declarations, CrashLogger PDB names, names and one body from the sibling fo4-private; through BSTScatterTable.h: sibling symbol data and 2013 map names; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4de010 CellNavigation::Update02
// CI hash: 0x4de010 ?Update02@CellNavigation@@QEAAXAEBQEAVPathingEvent@@@Z
// 0x4ddb10 CellNavigation::Update03
// CI hash: 0x4ddb10 ?Update03@CellNavigation@@QEAAXAEBQEAV?$BSScrapArray@PEAVBSNavmeshInfo@@@@@Z
// 0x4ddc50 CellNavigation::Update04
// CI hash: 0x4ddc50 ?Update04@CellNavigation@@QEAAXAEBQEAV?$BSTArray@PEAVBSNavmeshInfo@@@@@Z
// Adapted bodies: none in this file; Add, ForEach and the BSTSmartPointer bodies come through bscore/BSScrapArray.h, credited there
#include "CellNavigation_4de010.h"

// Under the read lock, puts every mesh of the cell that is not deleted into the table of a_item, under the number of the mesh.
void CellNavigation::Update02(PathingEvent* const& a_item)
{
    BSReadLockGuard guard(g_lock31ecc68);
    meshes.ForEach([&](const BSTSmartPointer<NavMesh>& a_mesh) {
        if (!a_mesh->IsDeleted()) {
            const BSTSmartPointer<BSNavmesh> mesh(a_mesh);
            NoOpPreviousValueFunctor previous;
            a_item->meshes.SetAtImpl(mesh->GetID(), mesh, previous);
        }
        return true;
    });
}

// Under the read lock, puts the info of every mesh of the cell that is not deleted into the list.
void CellNavigation::Update03(BSScrapArray<BSNavmeshInfo*>* const& a_infos)
{
    BSReadLockGuard guard(g_lock31ecc68);
    meshes.ForEach([&](const BSTSmartPointer<NavMesh>& a_mesh) {
        if (!a_mesh->IsDeleted()) {
            const BSTSmartPointer<BSNavmesh> mesh(a_mesh);
            a_infos->Add(mesh->GetNavmeshInfo());
        }
        return true;
    });
}

// Under the read lock, puts the info of every mesh of the cell that is not deleted into the list.
void CellNavigation::Update04(BSTArray<BSNavmeshInfo*>* const& a_infos)
{
    BSReadLockGuard guard(g_lock31ecc68);
    meshes.ForEach([&](const BSTSmartPointer<NavMesh>& a_mesh) {
        if (!a_mesh->IsDeleted()) {
            const BSTSmartPointer<BSNavmesh> mesh(a_mesh);
            a_infos->Add(mesh->GetNavmeshInfo());
        }
        return true;
    });
}
